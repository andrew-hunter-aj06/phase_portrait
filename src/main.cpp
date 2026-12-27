// Declarations for the image type, config and stages
#include "phase_portrait/config.hpp"
#include "phase_portrait/critical_points.hpp"
#include "phase_portrait/fourier.hpp"
#include "phase_portrait/image.hpp"
#include "phase_portrait/preprocess.hpp"
#include "phase_portrait/surface.hpp"
#include "phase_portrait/trajectories.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <exception>
#include <filesystem>
#include <iostream>
#include <string>
#include <vector>

using namespace phase_portrait;

// Config file with every setting
const std::string CONFIG = "config/phase_portrait.yaml";

// Folder where every stage writes its output files
std::string OUT = "output";


// Stage 1: 
// Load an image (input/...) for resizing, blurring and normaling
// Saves preprocess.bin (for later stages) and original.png (the original image for web pages and a trajectory background)
// Saves preprocess.png (for viewing) and preprocess.obj (maps image as a 3D surface with brightness as height)
void run_preprocess(const std::string& image_path, const Config& config) {

    // Read settings (if setting is missing from config file then use second parameter)
    int max_size = config.get_int("preprocess.max_size", 600);
    float blur = config.get_float("preprocess.blur", 0.01f);
    float contrast = config.get_float("preprocess.contrast", 1.0f);

    // Load image as greyscale
    Image img = load_greyscale(image_path);
    std::cout << "  loaded " << image_path << " (" << img.width << " x " << img.height << " pixels)\n";

    // Resize so the longest side is max_size pixels
    Image small = resize(img, max_size);
    std::cout << "  resized to " << small.width << " x " << small.height << "\n";

    // Blur with standard deviation set relative to the image size
    float sigma = blur * std::max(small.width, small.height);
    Image preprocess = gaussian_blur(small, sigma);
    std::cout << "  blurred with standard deviation = " << sigma << " pixels\n";

    // Stretch pixel values to [0.0, 1.0]
    normalise(preprocess);

    // Change contrast (1 = no change)
    adjust_contrast(preprocess, contrast);
    std::cout << "  contrast " << contrast << "\n";

    // Save preprocessed image as binary (needed by the later stages)
    preprocess.save_bin(OUT + "/preprocess.bin");
    std::cout << "  saved " << OUT << "/preprocess.bin\n";

    // Load the photo again in colour and save it exactly as given (no greyscale, resizing, blur or contrast)
    // Required for both web pages and the background of trajectories_original.png
    ColourImage original = load_colour(image_path);
    original.save_png(OUT + "/original.png");
    std::cout << "  saved " << OUT << "/original.png\n";


    // Save preprocessed image as a picture
    if (config.get_bool("preprocess.preprocess_png", true)) {
        preprocess.save_png(OUT + "/preprocess.png");
        std::cout << "  saved " << OUT << "/preprocess.png\n";
    }

    // Save preprocessed image as a 3D surface (with brightness as height)
    if (config.get_bool("preprocess.preprocess_obj", true)) {
        save_surface_obj(preprocess, OUT + "/preprocess.obj");
        std::cout << "  saved " << OUT << "/preprocess.obj\n";
    }

}


// Stage 2: 
// Write preprocessed image as a 2D Fourier series (the formula the ODE system comes from)
// Saves fourier_coefficients.bin (the series itself - needed by the later stages)
// Saves fourier.png and fourier.obj (image rebuilt from the Fourier series)
// Saves fourier_viewer.html (a web page with a slider for the number of Fourier terms)
void run_fourier(const Config& config) {

    // Read settings
    int terms_x = config.get_int("fourier.terms_x", 60);
    int terms_y = config.get_int("fourier.terms_y", 60);
    bool save_png = config.get_bool("fourier.fourier_png", true);
    bool save_obj = config.get_bool("fourier.fourier_obj", true);
    bool save_viewer = config.get_bool("fourier.fourier_viewer_html", true);
    int steps = config.get_int("fourier.steps", 101);

    // Load preprocessed image from the preprocess stage
    Image image = load_bin(OUT + "/preprocess.bin");

    // Compute the coefficients and save them
    FourierSeries series = fit_fourier(image, terms_x, terms_y);
    series.save_bin(OUT + "/fourier_coefficients.bin");
    std::cout << "  fitted " << series.terms_x << " x " << series.terms_y << " terms  and saved to "
              << OUT << "/fourier_coefficients.bin\n";

    // Save a web page with a slider for the number of Fourier terms
    if (save_viewer) {
        // Compute the full series (one term per pixel in each direction, the most possible)
        FourierSeries full = fit_fourier(image, image.width, image.height);
        // Build every frame and save the page (with the original photo at the top)
        ColourImage original = load_colour(OUT + "/original.png");
        save_fourier_viewer(original, image, full, steps, OUT + "/fourier_viewer.html");
        std::cout << "  saved " << OUT << "/fourier_viewer.html\n";
    }

    // Rebuild image from the series (only if one of its files is wanted)
    if (!save_png && !save_obj) {
        return;
    }
    Image rebuilt = series.reconstruct();

    // Save it as a picture and as a 3D surface
    if (save_png) {
        rebuilt.save_png(OUT + "/fourier.png");
        std::cout << "  saved " << OUT << "/fourier.png\n";
    }
    if (save_obj) {
        save_surface_obj(rebuilt, OUT + "/fourier.obj");
        std::cout << "  saved " << OUT << "/fourier.obj\n";
    }

}


// Stage 3: 
// Find the critical points of the system, linearise and classify them
// Saves critical_points.bin (every critical point with no filtering - needed by the trajectories stage)
// Saves critical_points.png (preprocessed image with points and eigenvectors in blue)
// Saves critical_points.md (fourier representation H(x, y), its derivatives and every (filtered) point written out)
void run_critical_points(const Config& config) {

    // Read settings
    double grid_step = config.get_float("critical_points.grid_step", 2.0f);
    double edge_margin = config.get_float("critical_points.edge_margin", 2.0f);
    double min_det = config.get_float("critical_points.min_det", 1e-12f);
    double min_strength = config.get_float("critical_points.min_strength", 0.05f);
    float eigen_length = config.get_float("critical_points.eigen_length", 22.0f);
    bool save_png = config.get_bool("critical_points.criticalpoints__png", true);
    bool save_md = config.get_bool("critical_points.critical_points_md", true);

    // Load the system (Fourier series)
    FourierSeries series = load_fourier(OUT + "/fourier_coefficients.bin");

    // Every critical point with no filtering (needed by the trajectories stage)
    std::vector<CriticalPoint> all_points = find_all_critical_points(series);
    save_critical_bin(all_points, OUT + "/critical_points.bin");
    std::cout << "  found " << all_points.size() << " critical points (filtering disabled) and saved to "
              << OUT << "/critical_points.bin\n";
    std::cout << "  saved " << OUT << "/critical_points.bin\n";

    // The points kept by the settings (only needed for these two files)
    if (!save_png && !save_md) {
        return;
    }
    std::vector<CriticalPoint> points = find_critical_points(series, grid_step, edge_margin, min_det, min_strength);
    std::cout << "  found " << points.size() << " critical points (filtering enabled)\n";

    // Save them as a picture over Fourier series H(x, y) and as a readable file
    if (save_png) {
        Image H = load_bin(OUT + "/preprocess.bin");
        save_critical_png(H, points, eigen_length, OUT + "/critical_points.png");
        std::cout << "  saved " << OUT << "/critical_points.png\n";
    }
    if (save_md) {
        write_critical_report(series, points, OUT + "/critical_points.md");
        std::cout << "  saved " << OUT << "/critical_points.md\n";
    }

}


// Stage 4: 
// Trace the trajectories of the system and draw them 
// Saves four pictures and trajectory_viewer.html (the dense trajectories growing from t = 0)
// Every value of image comes from its Fourier series representation H(x, y) 
// Key trajectories along eigenvectors of saddle points are derived using critical_points.bin
void run_trajectories(const Config& config) {

    // Read settings (each one keeps its default from TrajectorySettings if it is missing from the config)
    TrajectorySettings settings;
    settings.step = config.get_float("trajectories.step", settings.step);
    settings.even_spacing = config.get_float("trajectories.even_spacing", settings.even_spacing);
    settings.levels = config.get_int("trajectories.levels", settings.levels);
    settings.level_power = config.get_float("trajectories.level_power", settings.level_power);
    int scale = config.get_int("trajectories.scale", 2);
    float line_width = config.get_float("trajectories.line_width", 1.4f);
    float seconds = config.get_float("trajectories.seconds", 12.0f);

    // List which files to make
    bool save_even = config.get_bool("trajectories.trajectories_even_png", true);
    bool save_dense = config.get_bool("trajectories.trajectories_dense_png", true);
    bool save_fourier = config.get_bool("trajectories.trajectories_fourier_png", true);
    bool save_original = config.get_bool("trajectories.trajectories_original_png", true);
    bool save_viewer = config.get_bool("trajectories.trajectory_viewer_html", true);

    // Load the system (Fourier series) and all its critical points
    FourierSeries series = load_fourier(OUT + "/fourier_coefficients.bin");
    std::vector<CriticalPoint> points = load_critical_bin(OUT + "/critical_points.bin");
    int W = series.width;
    int L = series.height;

    // Evenly spaced set (only traced if its picture is wanted since it is the slower set to build)
    if (save_even) {
        std::vector<Trajectory> even = even_trajectories(series, points, settings);
        std::cout << "  traced " << even.size() << " evenly spaced trajectories\n";
        // An empty Image means a white background
        save_trajectories_png(even, Image(), W, L, scale, line_width, OUT + "/trajectories_even.png");
        std::cout << "  saved " << OUT << "/trajectories_even.png\n";
    }

    // Dense set (only traced if one of the files using it is wanted)
    if (!save_dense && !save_fourier && !save_original && !save_viewer) {
        return;
    }
    std::vector<Trajectory> dense = dense_trajectories(series, points, settings);
    std::cout << "  traced " << dense.size() << " dense trajectories\n";

    // Over white background
    if (save_dense) {
        save_trajectories_png(dense, Image(), W, L, scale, line_width, OUT + "/trajectories_dense.png");
        std::cout << "  saved " << OUT << "/trajectories_dense.png\n";
    }

    // Over Fourier series representation of image 
    if (save_fourier) {
        save_trajectories_png(dense, series.reconstruct(), W, L, scale, line_width, OUT + "/trajectories_fourier.png");
        std::cout << "  saved " << OUT << "/trajectories_fourier.png\n";
    }

    // Over original image (saved by the preprocess stage)
    if (save_original) {
        ColourImage original = load_colour(OUT + "/original.png");
        save_trajectories_png(dense, original, W, L, scale, line_width, OUT + "/trajectories_original.png");
        std::cout << "  saved " << OUT << "/trajectories_original.png\n";
    }

    // Animation page (also shows the original photo, preprocessed image and its Fourier series representation)
    if (save_viewer) {
        ColourImage original = load_colour(OUT + "/original.png");
        Image H = load_bin(OUT + "/preprocess.bin");
        save_trajectory_viewer(dense, series, original, H, scale, line_width, seconds, OUT + "/trajectory_viewer.html");
        std::cout << "  saved " << OUT << "/trajectory_viewer.html\n";
    }

}


// Run every stage in order
// Each stage only produces the files enabled in the config
void run_all(const std::string& image_path, const Config& config) {

    std::cout << "\n";

    std::cout << "Stage 1: preprocess\n";
    run_preprocess(image_path, config);
    std::cout << "  stage complete\n";
    std::cout << "\n";

    std::cout << "Stage 2: fourier\n";
    run_fourier(config);
    std::cout << "  stage complete\n";
    std::cout << "\n";

    std::cout << "Stage 3: critical_points\n";
    run_critical_points(config);
    std::cout << "  stage complete\n";
    std::cout << "\n";

    std::cout << "Stage 4: trajectories\n";
    run_trajectories(config);
    std::cout << "  stage complete\n";
    std::cout << "\n";

}


// Program entry point
// argc = the number of words typed on the command line and argv = is the list of them
// Every stage is run in order, and each one only produces the files enabled in the config
int main(int argc, char* argv[]) {

    // Need exactly one image
    if (argc != 2) {
        std::cout << "Expected command: ./build/phase_portrait input/example.jpg\n";
        return 1;
    }

    // Errors thrown inside a stage are caught here and printed
    try {


        // Load settings
        Config config = load_config(CONFIG);

        // Create output folder based off name of image
        // stem() is the file name without its folder or extension
        OUT = "output/" + std::filesystem::path(argv[1]).stem().string();
        std::filesystem::create_directories(OUT);

        // Run every stage on the image
        run_all(argv[1], config);

    } catch (const std::exception& e) {
        std::cerr << "error: " << e.what() << "\n";
        return 1;
    }

    return 0;

}