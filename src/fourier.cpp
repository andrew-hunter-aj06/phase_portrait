// Declarations for the Fourier series
#include "phase_portrait/fourier.hpp"
#include "phase_portrait/preprocess.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <string>
#include <stdexcept>
#include <utility>
#include <vector>

namespace phase_portrait {

// Define pi with double type precision
const double PI = 3.14159265358979323846;


// Compute the 2D Fourier series of image H (keeping terms_x by terms_y terms)
// Only cosines are needed since the series is of the image's even extension (mirrored left-right and top-bottom)
// Each coefficient uses the half-range formula with the integral replaced by a sum over pixels
// a[m][n] = c_m d_n * sum over i, j of H[i][j] cos(m pi (i + 0.5) / W) cos(n pi (j + 0.5) / L)
FourierSeries fit_fourier(const Image& H, int terms_x, int terms_y) {

    // Image width (W) and height (L) in pixels
    int W = H.width;
    int L = H.height;

    // Limit number of terms to the number of pixels in each direction (extra terms would repeat)
    terms_x = std::clamp(terms_x, 1, W);
    terms_y = std::clamp(terms_y, 1, L);

    // Create the series with its sizes
    FourierSeries series;
    series.width = W;
    series.height = L;
    series.terms_x = terms_x;
    series.terms_y = terms_y;
    // Set list of coefficients to 0 (one per term)
    series.a.assign(terms_x * terms_y, 0.0);

    // Compute table of cosines along x once (so the sums don't call cos() extremely often)
    // Set cos_x[m * W + i] = cos(m pi (i + 0.5) / W), the x-wave m at the centre of pixel column i
    std::vector<double> cos_x(terms_x * W);
    for (int m = 0; m < terms_x; ++m) {
        for (int i = 0; i < W; ++i) {
            cos_x[m * W + i] = std::cos(m * PI * (i + 0.5) / W);
        }
    }

    // Compute table of cosines along y once (so the sums don't call cos() extremely often)
    // cos_y[n * L + j] = cos(n pi (j + 0.5) / L), the y-wave n at the centre of pixel row j
    std::vector<double> cos_y(terms_y * L);
    for (int n = 0; n < terms_y; ++n) {
        for (int j = 0; j < L; ++j) {
            cos_y[n * L + j] = std::cos(n * PI * (j + 0.5) / L);
        }
    }

    // Compute coefficients a[m][n] using two 1D sums (rows then columns) instead of one big double sum

    // Set row_sums[m][j] = how much of x-wave m is in row j (a 1D cosine coefficient per row)
    std::vector<double> row_sums(terms_x * L, 0.0);
    for (int j = 0; j < L; ++j) {
        for (int m = 0; m < terms_x; ++m) {
            // Multiply each pixel in row j by x-wave m and add them up
            double total = 0.0;
            for (int i = 0; i < W; ++i) {
                total += H.get(i, j) * cos_x[m * W + i];
            }
            row_sums[m * L + j] = total;
        }
    }

    // Set a[m][n] = how much of wave (m, n) is in H (combine rows of row_sums and scale by c_m and d_n)
    for (int m = 0; m < terms_x; ++m) {
        // Set c_m = 1/W for the constant term (m = 0) and c_m = 2/W for every wave (as in the half-range formulas)
        double c = (m == 0) ? 1.0 / W : 2.0 / W;
        for (int n = 0; n < terms_y; ++n) {
            // Set d_n = 1/L for the constant term (n = 0) and d_n = 2/L for every wave
            double d = (n == 0) ? 1.0 / L : 2.0 / L;
            // Multiply each row's sum by y-wave n and add them up
            double total = 0.0;
            for (int j = 0; j < L; ++j) {
                total += row_sums[m * L + j] * cos_y[n * L + j];
            }
            // Scale by normalising factors to get the coefficient
            series.a[m * terms_y + n] = c * d * total;
        }
    }

    // Return the fitted series
    return series;

}


// Read coefficient a[m][n] (stored row by row, so at index m * terms_y + n)
double FourierSeries::coefficient(int m, int n) const {
    return a[m * terms_y + n];
}


// Evaluate H and its first and second derivatives at any point (x, y)
// With k_m = m pi / W and l_n = n pi / L, each term is a[m][n] cos(k_m X) cos(l_n Y)
// Differentiating cos gives (-sin * frequency) so every derivative comes from the same coefficients
FourierSeries::Value FourierSeries::evaluate(double x, double y, int use_x, int use_y) const {

    // Number of terms to use (0 or too many means use all of them)
    int M = (use_x <= 0 || use_x > terms_x) ? terms_x : use_x;
    int N = (use_y <= 0 || use_y > terms_y) ? terms_y : use_y;

    // Convert from Image coordinates (pixel centres at whole numbers)
    // to series coordinates (pixel centres at whole numbers + 0.5)
    double X = x + 0.5;
    double Y = y + 0.5;

    // Compute frequency k_m, cos(k_m X) and sin(k_m X) for every term m (once per point)
    std::vector<double> cx(M), sx(M), k(M);
    for (int m = 0; m < M; ++m) {
        k[m] = m * PI / width;
        cx[m] = std::cos(k[m] * X);
        sx[m] = std::sin(k[m] * X);
    }

    // Compute frequency l_n, cos(l_n Y) and sin(l_n Y) for every term n (once per point)
    std::vector<double> cy(N), sy(N), l(N);
    for (int n = 0; n < N; ++n) {
        l[n] = n * PI / height;
        cy[n] = std::cos(l[n] * Y);
        sy[n] = std::sin(l[n] * Y);
    }

    // Add up every term's contribution to H and each derivative
    Value v;
    for (int m = 0; m < M; ++m) {
        for (int n = 0; n < N; ++n) {
            // Coefficient of this term
            double coef = a[m * terms_y + n];
            // Term itself (a_mn * cos(k_m X) * cos(l_n Y))
            double cc = coef * cx[m] * cy[n];
            // H = sum (a_mn * cos(k_m X) * cos(l_n Y))
            v.H += cc;
            // H_x = sum (a * -k_m * sin(k_m X) * cos(l_n Y))
            v.Hx += -k[m] * coef * sx[m] * cy[n];
            // H_y = sum (a * -l_n * cos(k_m X) * sin(l_n Y))
            v.Hy += -l[n] * coef * cx[m] * sy[n];
            // H_xx = sum (a_mn * -k_m^2 * cos(k_m X) * cos(l_n Y))
            v.Hxx += -k[m] * k[m] * cc;
            // H_xx = sum (a_mn * -l_n^2 * cos(k_m X) * cos(l_n Y))
            v.Hyy += -l[n] * l[n] * cc;
            // H_xy = sum (a_mn * k_m * l_n * sin(k_m X) * sin(l_n Y))
            v.Hxy += k[m] * l[n] * coef * sx[m] * sy[n];
        }
    }

    // Return H and its derivatives at (x, y)
    return v;

}


/// Evaluate H and its first derivatives at any point (x, y)
// Second derivatives stored within Value struct are left as 0 to avoid unnecessary computation
// With k_m = m pi / W and l_n = n pi / L, each term is a[m][n] cos(k_m X) cos(l_n Y)
// Differentiating cos gives (-sin * frequency) so every derivative comes from the same coefficients
FourierSeries::Value FourierSeries::gradient(double x, double y) const {

    // Use every term
    int M = terms_x;
    int N = terms_y;

    // Convert from Image coordinates (pixel centres at whole numbers)
    // to series coordinates (pixel centres at whole numbers + 0.5)
    double X = x + 0.5;
    double Y = y + 0.5;

    // Compute frequency k_m, cos(k_m X) and sin(k_m X) for every term m (once per point)
    std::vector<double> cx(M), sx(M), k(M);
    for (int m = 0; m < M; ++m) {
        k[m] = m * PI / width;
        cx[m] = std::cos(k[m] * X);
        sx[m] = std::sin(k[m] * X);
    }

    // Compute frequency l_n, cos(l_n Y) and sin(l_n Y) for every term n (once per point)
    std::vector<double> cy(N), sy(N), l(N);
    for (int n = 0; n < N; ++n) {
        l[n] = n * PI / height;
        cy[n] = std::cos(l[n] * Y);
        sy[n] = std::sin(l[n] * Y);
    }

    // Add up every term's contribution to H, H_x and H_y (H_xx, H_yy and H_xy stay 0)
    Value v;
    for (int m = 0; m < M; ++m) {
        for (int n = 0; n < N; ++n) {
            // Coefficient of this term
            double coef = a[m * terms_y + n];
            // H = sum (a_mn * cos(k_m X) * cos(l_n Y))
            v.H += coef * cx[m] * cy[n];
            // H_x = sum (a * -k_m * sin(k_m X) * cos(l_n Y))
            v.Hx += -k[m] * coef * sx[m] * cy[n];
            // H_y = sum (a * -l_n * cos(k_m X) * sin(l_n Y))
            v.Hy += -l[n] * coef * cx[m] * sy[n];
        }
    }

    // Return H and its first derivatives at (x, y)
    return v;

}


/// Rebuild H as an Image object from its Fourier series
Image FourierSeries::reconstruct(int use_x, int use_y) const {

    // Number of terms of H to use (0 or too many means use all of them)
    int M = (use_x <= 0 || use_x > terms_x) ? terms_x : use_x;
    int N = (use_y <= 0 || use_y > terms_y) ? terms_y : use_y;

    // Image width (W) and height (L) in pixels
    int W = width;
    int L = height;

    // Compute table of cosines along x once (so the sums don't call cos() extremely often)
    // Set cos_x[m * W + i] = cos(m pi (i + 0.5) / W), the x-wave m at the centre of pixel column i
    std::vector<double> cos_x(M * W);
    for (int m = 0; m < M; ++m) {
        for (int i = 0; i < W; ++i) {
            cos_x[m * W + i] = std::cos(m * PI * (i + 0.5) / W);
        }
    }

    // Compute table of cosines along y once (so the sums don't call cos() extremely often)
    // Set cos_y[n * L + j] = cos(n pi (j + 0.5) / L), the y-wave n at the centre of pixel row j
    std::vector<double> cos_y(N * L);
    for (int n = 0; n < N; ++n) {
        for (int j = 0; j < L; ++j) {
            cos_y[n * L + j] = std::cos(n * PI * (j + 0.5) / L);
        }
    }

    // Compute pixels using two 1D sums (columns then rows), the reverse of fit_fourier

    // Set row_sums[m][j] = how much of x-wave m is in row j (built from the coefficients)
    std::vector<double> row_sums(M * L, 0.0);
    for (int j = 0; j < L; ++j) {
        for (int m = 0; m < M; ++m) {
            // Multiply each coefficient a[m][n] by y-wave n at row j and add them up
            double total = 0.0;
            for (int n = 0; n < N; ++n) {
                total += a[m * terms_y + n] * cos_y[n * L + j];
            }
            row_sums[m * L + j] = total;
        }
    }

    // Set H[i][j] = sum over m of x-wave m at column i times how much of it is in row j
    Image out(W, L);
    for (int j = 0; j < L; ++j) {
        for (int i = 0; i < W; ++i) {
            // Multiply each row sum by x-wave m at column i and add them up
            double total = 0.0;
            for (int m = 0; m < M; ++m) {
                total += cos_x[m * W + i] * row_sums[m * L + j];
            }
            out.set(i, j, static_cast<float>(total));
        }
    }

    // Return the rebuilt image
    return out;

}


// Save the coefficients a_mn as binary
// Formatted as width, height, terms_x, terms_y, then every coefficient (as doubles)
void FourierSeries::save_bin(const std::string& path) const {

    // Open file for writing in binary mode
    std::ofstream out(path, std::ios::binary);
    if (!out) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not write " + path);
    }

    // Write the four sizes as fixed size (32 bit) integers
    std::int32_t header[4] = {width, height, terms_x, terms_y};
    out.write(reinterpret_cast<const char*>(header), sizeof header);

    // Write every coefficient as raw bytes
    out.write(reinterpret_cast<const char*>(a.data()), a.size() * sizeof(double));

}


// Load a series saved by FourierSeries::save_bin into a new FourierSeries
FourierSeries load_fourier(const std::string& path) {
 
    // Open file for reading in binary mode
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not open " + path);
    }
 
    // Read the four sizes (in the same order save_bin wrote them)
    std::int32_t header[4];
    in.read(reinterpret_cast<char*>(header), sizeof header);
 
    // Create the series with those sizes
    FourierSeries series;
    series.width = header[0];
    series.height = header[1];
    series.terms_x = header[2];
    series.terms_y = header[3];
 
    // Read every coefficient into the list
    series.a.resize(series.terms_x * series.terms_y);
    in.read(reinterpret_cast<char*>(series.a.data()), series.a.size() * sizeof(double));
    if (!in) {
        // Throw runtime error if the file ended before all coefficients were read
        throw std::runtime_error("file too short: " + path);
    }
 
    // Return the loaded series
    return series;
 
}


// ---------- Fourier series page ----------

// Choose the values of K (number of Fourier terms in each direction) the slider moves through
// Evenly spaced from 0 to max_terms (both included), at most one per whole number
static std::vector<int> choose_terms(int max_terms, int steps) {

    // Need at least two values (0 and max_terms) and at most one per whole number from 0 to max_terms
    steps = std::clamp(steps, 2, max_terms + 1);

    // Each value is a whole multiple of the gap, rounded to the nearest whole number of terms
    double gap = static_cast<double>(max_terms) / (steps - 1);
    std::vector<int> ks;
    for (int s = 0; s < steps; ++s) {
        ks.push_back(static_cast<int>(std::round(s * gap)));
    }

    // Return the chosen values
    return ks;

}


// Save a web page showing H rebuilt from more and more Fourier terms next to the preprocessed image H
// The original photo is at the top, then the two images side by side with a slider and controls underneath,
// then the formulas for H (whose sums follow the slider) and its coefficients
void save_fourier_viewer(const ColourImage& original, const Image& H, const FourierSeries& full, int steps,
                         const std::string& path) {

    // Image size, and the most terms possible (one per pixel along the longest side)
    int W = H.width;
    int L = H.height;
    int max_terms = std::max(W, L);

    // Values of K the slider moves through
    std::vector<int> ks = choose_terms(max_terms, steps);

    // For each K, rebuild H from the first K x K terms and turn it into PNG text
    std::vector<std::string> frames;
    for (int k : ks) {
        // K = 0 means no terms at all, so H(x, y) = 0 everywhere (a black image)
        Image rebuilt(W, L);
        if (k > 0) {
            // Terms in each direction can't exceed the pixels in that direction
            rebuilt = full.reconstruct(std::min(k, full.terms_x), std::min(k, full.terms_y));
        }
        frames.push_back(rebuilt.png_base64());
    }

    // The original photo (in colour, exactly as given) and H, as PNG text
    std::string original_png = original.png_base64();
    std::string H_png = H.png_base64();

    // ---- Formulas, written in MathML (maths markup built into browsers) ---------------------
    // Pieces used below: <mi> a letter, <mn> a number, <mo> a symbol, <mfrac> a fraction, <msub> a subscript,
    // <munderover> a sum with limits under and over it, <mtable> rows (for the two cases of c_m and d_n)

    // Fraction a / b, a number, and a bracket that keeps its normal size (instead of stretching to the sums)
    auto frac = [](const std::string& a, const std::string& b) {
        return "<mfrac><mrow>" + a + "</mrow><mrow>" + b + "</mrow></mfrac>";
    };
    auto num = [](int v) { return "<mn>" + std::to_string(v) + "</mn>"; };
    auto fixed = [](const std::string& bracket) { return "<mo stretchy=\"false\">" + bracket + "</mo>"; };
    // Sum from var = 0 up to top (top is a number, or an empty <mn> with an id that the script fills in)
    auto sum = [](const std::string& var, const std::string& top) {
        return "<munderover><mo>&sum;</mo><mrow><mi>" + var + "</mi><mo>=</mo><mn>0</mn></mrow>" + top + "</munderover>";
    };
    // cos( top / bottom )
    auto cosine = [&](const std::string& top, int bottom) {
        return "<mspace width=\"0.3em\"/><mi>cos</mi><mo>&#8289;</mo><mrow><mo>(</mo>" + frac(top, num(bottom)) + "<mo>)</mo></mrow>";
    };
    // Two cases inside a left brace: value1 if condition1, value2 if condition2 (fractions at full size)
    auto cases = [](const std::string& v1, const std::string& c1, const std::string& v2, const std::string& c2) {
        return "<mrow><mo>{</mo><mtable columnalign=\"left\" displaystyle=\"true\">"
               "<mtr><mtd>" + v1 + "</mtd><mtd><mtext>&emsp;if&nbsp;</mtext>" + c1 + "</mtd></mtr>"
               "<mtr><mtd>" + v2 + "</mtd><mtd><mtext>&emsp;if&nbsp;</mtext>" + c2 + "</mtd></mtr>"
               "</mtable></mrow>";
    };
    std::string half = frac("<mn>1</mn>", "<mn>2</mn>");
    std::string amn = "<msub><mi>a</mi><mrow><mi>m</mi><mi>n</mi></mrow></msub>";

    // H(x, y) = sum sum a_mn cos(m pi x / W) cos(n pi y / L), with the top limits K - 1 filled in by the script
    std::string series_formula =
        "<math display=\"block\"><mrow><mi>H</mi>" + fixed("(") + "<mi>x</mi><mo>,</mo><mi>y</mi>" + fixed(")") + "<mo>=</mo>"
        + sum("m", "<mn id=\"mtop\"></mn>") + sum("n", "<mn id=\"ntop\"></mn>") + amn
        + cosine("<mi>m</mi><mi>&pi;</mi><mi>x</mi>", W) + cosine("<mi>n</mi><mi>&pi;</mi><mi>y</mi>", L) + "</mrow></math>";

    // a_mn = c_m d_n sum sum H[i][j] cos(m pi (i + 1/2) / W) cos(n pi (j + 1/2) / L)
    std::string coefficient_formula =
        "<math display=\"block\"><mrow>" + amn + "<mo>=</mo><msub><mi>c</mi><mi>m</mi></msub><msub><mi>d</mi><mi>n</mi></msub>"
        + sum("i", num(W - 1)) + sum("j", num(L - 1))
        + "<mi>H</mi>" + fixed("[") + "<mi>i</mi>" + fixed("]") + fixed("[") + "<mi>j</mi>" + fixed("]")
        + cosine("<mi>m</mi><mi>&pi;</mi><mrow><mo>(</mo><mi>i</mi><mo>+</mo>" + half + "<mo>)</mo></mrow>", W)
        + cosine("<mi>n</mi><mi>&pi;</mi><mrow><mo>(</mo><mi>j</mi><mo>+</mo>" + half + "<mo>)</mo></mrow>", L)
        + "</mrow></math>";

    // c_m and d_n, each with its two cases
    std::string weights_formula =
        "<math display=\"block\"><mrow><msub><mi>c</mi><mi>m</mi></msub><mo>=</mo>"
        + cases(frac("<mn>1</mn>", num(W)), "<mi>m</mi><mo>=</mo><mn>0</mn>",
                frac("<mn>2</mn>", num(W)), "<mi>m</mi><mo>&gt;</mo><mn>0</mn>")
        + "<mspace width=\"2.5em\"/><msub><mi>d</mi><mi>n</mi></msub><mo>=</mo>"
        + cases(frac("<mn>1</mn>", num(L)), "<mi>n</mi><mo>=</mo><mn>0</mn>",
                frac("<mn>2</mn>", num(L)), "<mi>n</mi><mo>&gt;</mo><mn>0</mn>")
        + "</mrow></math>";

    // Open the page for writing
    std::ofstream out(path);
    if (!out) throw std::runtime_error("could not write " + path);

    // ---- Head: title and style (same look as the trajectories page) -------------------------
    out << R"HTML(<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="utf-8">
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <title>Fourier series of an image</title>
    <style>
        /* Whole page: white background, dark text, centred column with space either side */
        body {
            margin: 0;
            font: 16px/1.55 system-ui, sans-serif;
            background: #fff;
            color: #16181c;
        }
        main {
            max-width: 960px;
            margin: 0 auto;
            padding: 32px 24px 56px;
        }

        /* Title and the line under it */
        h1 { font-size: 30px; margin: 0 0 6px; text-align: center; }
        .sub { color: #5b6270; margin: 0 0 26px; text-align: center; }

        /* Pictures with their captions */
        figure { margin: 0; }
        figure img {
            width: 100%;
            height: auto;
            display: block;
            border: 1px solid #e2e4e9;
            border-radius: 4px;
        }
        figcaption { font-size: 14px; color: #5b6270; margin-top: 6px; text-align: center; }
        .original { max-width: 300px; margin: 0 auto 28px; }

        /* The two images side by side (stacked on narrow screens) */
        .pair {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 18px;
        }
        .pair figcaption { font-size: 16px; font-weight: 600; color: #16181c; margin: 0 0 8px; }

        /* Slider under both images */
        input[type=range] { width: 100%; height: 28px; margin: 14px 0 0; }

        /* Row of buttons and readout, all the same shape */
        .bar {
            margin: 8px 0 0;
            display: flex;
            flex-wrap: wrap;
            gap: 10px;
            justify-content: center;
        }
        .pill {
            font: inherit;
            font-size: 15px;
            padding: 7px 16px;
            border: 1px solid #d5d8de;
            border-radius: 8px;
            background: #f6f7f9;
            color: #16181c;
        }
        button.pill { cursor: pointer; }
        button.pill:hover { background: #eceef2; }
        .readout { font-variant-numeric: tabular-nums; background: #fff; }   /* digits all the same width */
        .readout b { font-weight: 600; }

        /* Text and formula boxes */
        p { margin: 30px 0 10px; }
        .formula {
            padding: 8px 18px;
            margin: 10px 0 14px;
            background: #f6f7f9;
            border-radius: 8px;
            overflow-x: auto;
        }
        .formula math { margin: 12px 0; font-size: 1.3em; }
    </style>
</head>
)HTML";

    // ---- Body: title, original photo, the two images, slider and controls -------------------
    out << R"HTML(
<body>
<main>
    <h1>Fourier Series of an Image</h1>
    <p class="sub">The brightness of the image written as a sum of cosine waves, adding more terms as K grows</p>

    <!-- The original photo -->
    <figure class="original">
        <img alt="Original image" src="data:image/png;base64,)HTML" << original_png << R"HTML(">
        <figcaption>Original image</figcaption>
    </figure>

    <!-- H rebuilt from the Fourier series (changes with the slider) next to the preprocessed image H -->
    <div class="pair">
        <figure>
            <figcaption id="caption"></figcaption>
            <img id="frame" alt="Fourier series of H">
        </figure>
        <figure>
            <figcaption>Preprocessed image H</figcaption>
            <img alt="Preprocessed image H" src="data:image/png;base64,)HTML" << H_png << R"HTML(">
        </figure>
    </div>

    <!-- Slider (one position per value of K) spanning both images, then buttons and readout -->
    <input type="range" id="slider" min="0" max=")HTML" << ks.size() - 1 << R"HTML(" step="1" value="0" aria-label="Number of Fourier terms K">
    <div class="bar">
        <button class="pill" id="play">Pause</button>
        <button class="pill" id="restart">Restart</button>
        <span class="pill readout" id="terms"></span>
    </div>
)HTML";

    // ---- Body: the formulas ----------------------------------------------------------------
    out << R"HTML(
    <!-- The Fourier series of H (its sums go up to K - 1) and its coefficients -->
    <p>At each position (x, y) of the image, the brightness H (0 = black, 1 = white) is given by its Fourier series</p>
    <div class="formula">)HTML" << series_formula << R"HTML(</div>
    <p>with Fourier coefficients computed from the pixels H[i][j] of the preprocessed image</p>
    <div class="formula">)HTML" << coefficient_formula << weights_formula << R"HTML(</div>
</main>
)HTML";

    // ---- Script: values of K, image size and every frame from C++ ---------------------------
    out << "\n<script>\n";
    out << "const KS = [";
    for (size_t s = 0; s < ks.size(); ++s) out << (s ? "," : "") << ks[s];
    out << "];\n";
    out << "const W = " << W << ", L = " << L << ";\n";
    out << "const FRAMES = [\n";
    for (const std::string& f : frames) out << "\"data:image/png;base64," << f << "\",\n";
    out << "];\n";

    // ---- Script: slider, buttons and formula limits -----------------------------------------
    out << R"HTML(
// ----- Page elements and animation state -----
const slider = document.getElementById("slider");
const FPS = 10;                                   // slider positions per second while playing
let playing = true, position = 0, before = null;

// Show the slider's current position: the image for its K, the readout, and the top limits of the sums
function show() {
  const s = Math.round(position);
  const k = KS[s];
  // Terms in each direction (can't exceed the pixels in that direction)
  const kx = Math.min(k, W), ky = Math.min(k, L);
  slider.value = s;
  document.getElementById("frame").src = FRAMES[s];
  document.getElementById("caption").textContent = "Fourier series with K = " + k;
  document.getElementById("terms").innerHTML =
    "K = <b>" + k + "</b> &nbsp;(" + kx + " &times; " + ky + " = <b>" + (kx * ky).toLocaleString() + "</b> terms)";
  // m and n go up to K - 1 (so the sums are empty when K = 0)
  document.getElementById("mtop").textContent = kx - 1;
  document.getElementById("ntop").textContent = ky - 1;
}

// Play or pause (the button shows what pressing it will do)
function setPlaying(p) {
  playing = p;
  document.getElementById("play").textContent = playing ? "Pause" : "Play";
}

// One frame: move through the slider positions while playing, and stop at the end
function frame(now) {
  if (before !== null && playing) {
    position = Math.min(position + FPS * (now - before) / 1000, KS.length - 1);
    if (position >= KS.length - 1) setPlaying(false);
    show();
  }
  before = now;
  requestAnimationFrame(frame);
}

// ----- Controls -----
// Play / pause (pressing play at the end starts again)
document.getElementById("play").onclick = () => {
  if (!playing && position >= KS.length - 1) position = 0;
  setPlaying(!playing);
};
// Restart from K = 0 and play
document.getElementById("restart").onclick = () => { position = 0; setPlaying(true); show(); };
// Dragging the slider moves straight to that K
slider.oninput = () => { position = Number(slider.value); show(); };

show();
requestAnimationFrame(frame);
</script>
</body>
</html>
)HTML";
}


}