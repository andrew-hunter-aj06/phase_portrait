# Phase Portrait of an Image

This project models an image as a system of ordinary differential equations and plots its solutions. Every line in the pictures below is a trajectory of that system.

<table>
  <tr>
    <td align="center"><img src="output/cat/original.png" alt="Original image" width="400"><br>Original image</td>
    <td align="center"><img src="output/cat/trajectories_dense.png" alt="Solution trajectories" width="400"><br>Solution trajectories</td>
  </tr>
</table>

It is written in C++17 with no libraries to install.

## Design

The brightness of the image is written as a two-dimensional Fourier series $H(x, y)$, where 0 is black and 1 is white:

```math
H(x, y) = \sum_{m=0}^{M-1} \sum_{n=0}^{N-1} a_{mn} \cos\left(\frac{m \pi x}{W}\right) \cos\left(\frac{n \pi y}{L}\right)
```

Here $W$ and $L$ are the width and height of the image, and the coefficients $a_{mn}$ are computed from its pixels. This turns a grid of pixels into a smooth function that can be differentiated exactly at any point.

$H$ is then used as the Hamiltonian of an autonomous system:

```math
x' = \frac{\partial H}{\partial y}, \qquad y' = -\frac{\partial H}{\partial x}
```

By the chain rule, $H$ is conserved along every solution:

```math
\frac{dH}{dt} = H_x x' + H_y y' = H_x H_y - H_y H_x = 0
```

Each solution therefore keeps the brightness it started with. Plotting many of them together brings the image back as a phase portrait.

## Implementation

### 1. Preprocess

The image is converted to greyscale, resized, blurred and scaled to values between 0 and 1. The blur removes noise that would otherwise add many tiny critical points.

### 2. Fourier series

The coefficients $a_{mn}$ are computed, using 60 × 60 terms by default. From here on, everything is calculated from $H(x, y)$ and not from the pixels.

<table>
  <tr>
    <td align="center"><img src="output/cat/preprocess.png" alt="Preprocessed image" width="400"><br>Preprocessed image</td>
    <td align="center"><img src="output/cat/fourier.png" alt="Fourier series H(x, y)" width="400"><br>Fourier series H(x, y)</td>
  </tr>
</table>

### 3. Critical points

Equilibria are the points where $H_x = H_y = 0$. They are found with Newton's method, then classified from the eigenvalues of the linearised system:

```math
J = \begin{pmatrix} H_{xy} & H_{yy} \\ -H_{xx} & -H_{xy} \end{pmatrix}
```

The trace of $J$ is always 0, so there are two main types:

- **Centres** sit at bright and dark spots, with closed orbits around them.
- **Saddles** sit between them, with solutions arriving and leaving along the eigenvectors.

<p align="center">
  <img src="output/cat/critical_points.png" alt="Critical points and eigenvectors" width="500"><br>
  Critical points, with arrows along the eigenvectors of each saddle
</p>

### 4. Trajectories

Solutions are traced numerically with the midpoint method. After each step, a Newton correction returns the point to its original value of $H$, so numerical error does not build up and closed orbits really do close.

The solutions through the saddles are drawn first, followed by either an evenly spaced set or a dense set that favours the darker areas.

<table>
  <tr>
    <td align="center"><img src="output/cat/trajectories_even.png" alt="Evenly spaced trajectories" width="400"><br>Evenly spaced</td>
    <td align="center"><img src="output/cat/trajectories_original.png" alt="Dense trajectories over the original image" width="400"><br>Dense, over the original image</td>
  </tr>
</table>

## Build and Run

You need CMake 3.16 or newer and a C++17 compiler.

```bash
cmake -S . -B build
cmake --build build
./build/phase_portrait input/cat.jpg
```

Run it from the root of the repository. Results are saved in a folder named after the image, such as `output/cat/`.

## Settings

Everything is controlled from `config/phase_portrait.yaml`, with no need to rebuild. These have the most effect:

| Setting | Effect |
|---|---|
| `blur` | Higher values give smoother, simpler portraits |
| `terms_x`, `terms_y` | More Fourier terms follow the image more closely, but take longer |
| `levels` | More trajectories in the dense set |
| `level_power` | Above 1 packs more trajectories into dark areas |
| `even_spacing` | Gap between trajectories in the evenly spaced set |

The config also switches each output on or off. Some extras are off by default:

- `trajectory_viewer.html`: an animation of the solutions growing from $t = 0$
- `fourier_viewer.html`: a slider showing $H$ as more Fourier terms are added
- `critical_points.md`: the linearisation, eigenvalues and eigenvectors of each main critical point
- `preprocess.obj` and `fourier.obj`: the image as a 3D surface

## Project Structure

```text
config/        Settings
include/       Header files
src/           Source code
  main.cpp               Runs the four stages
  config.cpp             Reads the settings
  image.cpp              Loads and saves images
  preprocess.cpp         Resize, blur, normalise, contrast
  fourier.cpp            Fourier series and its derivatives
  critical_points.cpp    Finds and classifies equilibria
  trajectories.cpp       Traces and draws solutions
  surface.cpp            3D surface export
third_party/   stb image libraries
input/         Images to process
output/        Results
```