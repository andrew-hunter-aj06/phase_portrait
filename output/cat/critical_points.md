$$\Large\textbf{Phase portrait of H}$$

$$\begin{gathered}\textbf{Fourier series:} \\[6pt] H(x, y) = \sum_{m=0}^{59} \sum_{n=0}^{59} a_{mn} \cos(k_m x) \cos(l_n y) \\ k_m = \frac{m\pi}{600}, \qquad l_n = \frac{n\pi}{399} \end{gathered}$$

$$\begin{gathered}\textbf{Coefficients:} \\[6pt] a_{mn} = c_m d_n \sum_{i=0}^{599} \sum_{j=0}^{398} H_{ij} \cos\left(\frac{m\pi (i + \frac{1}{2})}{600}\right) \cos\left(\frac{n\pi (j + \frac{1}{2})}{399}\right) \\ c_m = \begin{cases} \frac{1}{600} & m = 0 \\ \frac{2}{600} & m > 0 \end{cases}, \qquad d_n = \begin{cases} \frac{1}{399} & n = 0 \\ \frac{2}{399} & n > 0 \end{cases} \end{gathered}$$

$$\begin{gathered}\textbf{Derivatives:} \\[6pt] H_x = -\sum\sum a_{mn} k_m \sin(k_m x)\cos(l_n y), \qquad H_y = -\sum\sum a_{mn} l_n \cos(k_m x)\sin(l_n y) \\ H_{xx} = -\sum\sum a_{mn} k_m^2 \cos(k_m x)\cos(l_n y), \qquad H_{yy} = -\sum\sum a_{mn} l_n^2 \cos(k_m x)\cos(l_n y) \\ H_{xy} = \sum\sum a_{mn} k_m l_n \sin(k_m x)\sin(l_n y) \end{gathered}$$

$$\begin{gathered}\textbf{System:} \\[6pt] x' = H_y, \qquad y' = -H_x \end{gathered}$$

$$\begin{gathered}\textbf{Linearised system:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} H_{xy} & H_{yy} \\ -H_{xx} & -H_{xy} \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Critical points found:} \\[6pt] 190 \end{gathered}$$

---

$$\Large\textbf{Critical point 1}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 92.17 \\ y_0 = 6.24 \\ H(x_0, y_0) = 0.45 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000759 & -0.000212 \\ -0.000110 & -0.000759 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000775 \\ \lambda_2 = -0.000775 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.997455 \\ 0.071302 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.136987 \\ -0.990573 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 2}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 317.39 \\ y_0 = 9.64 \\ H(x_0, y_0) = 0.51 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.002117 & -0.000130 \\ 0.003980 & -0.002117 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001991 \\ \lambda_2 = -0.001991 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.718125 \\ -0.695914 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.031691 \\ -0.999498 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 3}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 349.60 \\ y_0 = 8.71 \\ H(x_0, y_0) = 0.31 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000291 & 0.001407 \\ -0.000936 & 0.000291 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001110i \\ \lambda_2 = -0.001110i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.774955 \\ 0.160422 + 0.611317i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.774955 \\ 0.160422 - 0.611317i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 4}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 128.49 \\ y_0 = 10.85 \\ H(x_0, y_0) = 0.75 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000147 & -0.001175 \\ 0.001055 & -0.000147 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001103i \\ \lambda_2 = -0.001103i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.725773 \\ -0.091142 + 0.681870i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.725773 \\ -0.091142 - 0.681870i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 5}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 359.83 \\ y_0 = 11.57 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000781 & 0.001736 \\ 0.001024 & 0.000781 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001545 \\ \lambda_2 = -0.001545 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.598074 \\ 0.801441 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.915263 \\ -0.402856 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 6}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 303.47 \\ y_0 = 14.93 \\ H(x_0, y_0) = 0.29 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000574 & 0.001808 \\ -0.004576 & 0.000574 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002818i \\ \lambda_2 = -0.002818i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.532153 \\ 0.169092 + 0.829591i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.532153 \\ 0.169092 - 0.829591i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 7}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 282.19 \\ y_0 = 18.09 \\ H(x_0, y_0) = 0.60 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000147 & -0.000451 \\ 0.001456 & 0.000147 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000797i \\ \lambda_2 = -0.000797i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.486400 \\ 0.158825 + 0.859180i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.486400 \\ 0.158825 - 0.859180i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 8}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 373.39 \\ y_0 = 19.46 \\ H(x_0, y_0) = 0.25 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000335 & 0.002018 \\ -0.002629 & 0.000335 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002279i \\ \lambda_2 = -0.002279i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.659019 \\ 0.109318 + 0.744139i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.659019 \\ 0.109318 - 0.744139i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 9}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 212.83 \\ y_0 = 21.04 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000822 & -0.000060 \\ -0.000487 & -0.000822 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000840 \\ \lambda_2 = -0.000840 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.959566 \\ 0.281484 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.036002 \\ -0.999352 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 10}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 202.03 \\ y_0 = 29.03 \\ H(x_0, y_0) = 0.45 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000517 & 0.001964 \\ -0.000818 & -0.000517 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001157i \\ \lambda_2 = -0.001157i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.840238 \\ -0.221142 + 0.495073i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.840238 \\ -0.221142 - 0.495073i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 11}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 304.53 \\ y_0 = 30.91 \\ H(x_0, y_0) = 0.43 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000635 & -0.002827 \\ -0.003241 & 0.000635 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.003093 \\ \lambda_2 = -0.003093 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.604253 \\ 0.796793 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.754600 \\ -0.656185 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 12}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 319.48 \\ y_0 = 31.52 \\ H(x_0, y_0) = 0.58 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001154 & -0.001017 \\ 0.003529 & -0.001154 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001503i \\ \lambda_2 = -0.001503i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.473035 \\ -0.536474 + 0.698880i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.473035 \\ -0.536474 - 0.698880i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 13}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 362.61 \\ y_0 = 30.47 \\ H(x_0, y_0) = 0.35 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001079 & -0.000669 \\ -0.000110 & -0.001079 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001113 \\ \lambda_2 = -0.001113 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.998741 \\ 0.050173 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.291758 \\ -0.956492 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 14}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 73.58 \\ y_0 = 33.38 \\ H(x_0, y_0) = 0.35 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000644 & 0.001943 \\ -0.000946 & -0.000644 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001193i \\ \lambda_2 = -0.001193i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.820082 \\ -0.271698 + 0.503633i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.820082 \\ -0.271698 - 0.503633i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 15}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 108.23 \\ y_0 = 35.17 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001124 & -0.000048 \\ 0.001312 & 0.001124 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001096 \\ \lambda_2 = -0.001096 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.021710 \\ 0.999764 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.860840 \\ 0.508876 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 16}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 140.44 \\ y_0 = 32.93 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000386 & 0.001263 \\ 0.000425 & -0.000386 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000828 \\ \lambda_2 = -0.000828 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.943805 \\ 0.330503 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.720855 \\ -0.693085 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 17}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 252.34 \\ y_0 = 33.32 \\ H(x_0, y_0) = 0.49 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000743 & 0.000342 \\ 0.000274 & -0.000743 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000804 \\ \lambda_2 = -0.000804 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.984634 \\ 0.174629 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.215986 \\ -0.976396 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 18}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 105.63 \\ y_0 = 39.12 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000632 & -0.001210 \\ 0.001434 & 0.000632 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001156i \\ \lambda_2 = -0.001156i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.676573 \\ 0.353410 + 0.646027i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.676573 \\ 0.353410 - 0.646027i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 19}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 287.41 \\ y_0 = 40.65 \\ H(x_0, y_0) = 0.55 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000667 & 0.000550 \\ 0.001565 & 0.000667 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001142 \\ \lambda_2 = -0.001142 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.290739 \\ 0.956803 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.756270 \\ -0.654260 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 20}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 325.14 \\ y_0 = 40.59 \\ H(x_0, y_0) = 0.57 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001760 & -0.001230 \\ 0.001713 & -0.001760 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000996 \\ \lambda_2 = -0.000996 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.849439 \\ -0.527687 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.407414 \\ -0.913244 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 21}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 357.19 \\ y_0 = 39.42 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000317 & 0.001239 \\ -0.001343 & -0.000317 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001250i \\ \lambda_2 = -0.001250i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.692676 \\ -0.177399 + 0.699092i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.692676 \\ -0.177399 - 0.699092i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 22}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 305.80 \\ y_0 = 40.85 \\ H(x_0, y_0) = 0.38 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000308 & 0.002735 \\ -0.003098 & 0.000308 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002895i \\ \lambda_2 = -0.002895i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.684746 \\ 0.076982 + 0.724704i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.684746 \\ 0.076982 - 0.724704i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 23}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 139.90 \\ y_0 = 43.39 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000537 & -0.000961 \\ 0.001089 & 0.000537 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000870i \\ \lambda_2 = -0.000870i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.684550 \\ 0.383041 + 0.620219i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.684550 \\ 0.383041 - 0.620219i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 24}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 170.52 \\ y_0 = 45.12 \\ H(x_0, y_0) = 0.46 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000536 & 0.001407 \\ -0.000927 & -0.000536 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001009i \\ \lambda_2 = -0.001009i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.776369 \\ -0.295861 + 0.556522i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.776369 \\ -0.295861 - 0.556522i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 25}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 122.12 \\ y_0 = 46.64 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000601 & 0.000825 \\ -0.001438 & -0.000601 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000908i \\ \lambda_2 = -0.000908i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.603927 \\ -0.440013 + 0.664575i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.603927 \\ -0.440013 - 0.664575i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 26}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 200.26 \\ y_0 = 45.13 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000404 & -0.001576 \\ 0.000799 & 0.000404 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001047i \\ \lambda_2 = -0.001047i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.814587 \\ 0.208871 + 0.541129i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.814587 \\ 0.208871 - 0.541129i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 27}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 238.24 \\ y_0 = 45.46 \\ H(x_0, y_0) = 0.39 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000712 & 0.001497 \\ -0.001553 & -0.000712 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001349i \\ \lambda_2 = -0.001349i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.700617 \\ -0.332978 + 0.631079i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.700617 \\ -0.332978 - 0.631079i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 28}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 332.73 \\ y_0 = 48.84 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001149 & -0.001378 \\ 0.002363 & -0.001149 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001391i \\ \lambda_2 = -0.001391i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.606862 \\ -0.506341 + 0.612648i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.606862 \\ -0.506341 - 0.612648i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 29}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 57.98 \\ y_0 = 49.18 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000676 & -0.000633 \\ -0.001305 & -0.000676 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001133 \\ \lambda_2 = -0.001133 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.811015 \\ 0.585026 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.330192 \\ -0.943914 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 30}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 96.95 \\ y_0 = 50.39 \\ H(x_0, y_0) = 0.61 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001156 & 0.000791 \\ 0.000535 & 0.001156 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001326 \\ \lambda_2 = -0.001326 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.303595 \\ 0.952801 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.977552 \\ -0.210695 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 31}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 192.26 \\ y_0 = 49.00 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000884 & -0.000725 \\ -0.000010 & 0.000884 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000888 \\ \lambda_2 = -0.000888 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.378672 \\ 0.925531 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.999983 \\ -0.005865 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 32}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 316.61 \\ y_0 = 50.93 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.002334 & 0.000645 \\ -0.001059 & 0.002334 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002183 \\ \lambda_2 = -0.002183 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.141260 \\ 0.989973 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.973601 \\ 0.228256 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 33}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 374.93 \\ y_0 = 53.84 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000631 & -0.001251 \\ 0.002512 & 0.000631 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001657i \\ \lambda_2 = -0.001657i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.576627 \\ 0.290647 + 0.763561i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.576627 \\ 0.290647 - 0.763561i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 34}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 296.73 \\ y_0 = 53.23 \\ H(x_0, y_0) = 0.52 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001626 & -0.001689 \\ -0.000595 & -0.001626 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001910 \\ \lambda_2 = -0.001910 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.986115 \\ 0.166063 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.431098 \\ -0.902305 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 35}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 488.78 \\ y_0 = 52.82 \\ H(x_0, y_0) = 0.57 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000461 & 0.000735 \\ 0.000995 & -0.000461 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000971 \\ \lambda_2 = -0.000971 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.821289 \\ 0.570512 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.456634 \\ -0.889655 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 36}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 353.03 \\ y_0 = 54.94 \\ H(x_0, y_0) = 0.39 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000346 & -0.001155 \\ -0.001555 & -0.000346 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001384 \\ \lambda_2 = -0.001384 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.743698 \\ 0.668515 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.555093 \\ -0.831789 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 37}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 181.06 \\ y_0 = 59.00 \\ H(x_0, y_0) = 0.57 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000579 & -0.001144 \\ 0.001036 & 0.000579 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000921i \\ \lambda_2 = -0.000921i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.724470 \\ 0.366893 + 0.583552i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.724470 \\ 0.366893 - 0.583552i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 38}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 476.75 \\ y_0 = 57.70 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000232 & 0.000635 \\ -0.001203 & -0.000232 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000843i \\ \lambda_2 = -0.000843i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.587662 \\ -0.214431 + 0.780175i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.587662 \\ -0.214431 - 0.780175i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 39}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 56.11 \\ y_0 = 59.22 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000069 & 0.000883 \\ -0.002160 & 0.000069 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001379i \\ \lambda_2 = -0.001379i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.538790 \\ 0.042001 + 0.841392i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.538790 \\ 0.042001 - 0.841392i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 40}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 389.42 \\ y_0 = 62.01 \\ H(x_0, y_0) = 0.34 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001022 & 0.002046 \\ -0.003509 & -0.001022 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002477i \\ \lambda_2 = -0.002477i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.606842 \\ -0.303294 + 0.734680i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.606842 \\ -0.303294 - 0.734680i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 41}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 325.10 \\ y_0 = 64.70 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001511 & 0.001435 \\ -0.003699 & 0.001511 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001740i \\ \lambda_2 = -0.001740i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.528745 \\ 0.556512 + 0.640877i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.528745 \\ 0.556512 - 0.640877i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 42}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 352.10 \\ y_0 = 62.51 \\ H(x_0, y_0) = 0.38 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000046 & 0.001256 \\ -0.001499 & 0.000046 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001371i \\ \lambda_2 = -0.001371i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.675320 \\ 0.024522 + 0.737117i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.675320 \\ 0.024522 - 0.737117i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 43}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 201.49 \\ y_0 = 68.47 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000087 & 0.000512 \\ -0.001189 & -0.000087 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000776i \\ \lambda_2 = -0.000776i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.548660 \\ -0.092795 + 0.830880i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.548660 \\ -0.092795 - 0.830880i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 44}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 338.99 \\ y_0 = 71.11 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001130 & -0.000088 \\ 0.001701 & -0.001130 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001062 \\ \lambda_2 = -0.001062 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.790017 \\ -0.613086 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.040161 \\ -0.999193 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 45}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 291.34 \\ y_0 = 72.11 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000264 & 0.000637 \\ -0.002179 & -0.000264 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001148i \\ \lambda_2 = -0.001148i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.475484 \\ -0.197553 + 0.857256i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.475484 \\ -0.197553 - 0.857256i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 46}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 329.49 \\ y_0 = 73.95 \\ H(x_0, y_0) = 0.43 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001302 & -0.000329 \\ -0.002608 & 0.001302 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001598 \\ \lambda_2 = -0.001598 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.112545 \\ 0.993647 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.743622 \\ -0.668600 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 47}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 370.99 \\ y_0 = 73.67 \\ H(x_0, y_0) = 0.49 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000759 & 0.000246 \\ 0.001881 & 0.000759 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001019 \\ \lambda_2 = -0.001019 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.136939 \\ 0.990579 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.687128 \\ -0.726537 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 48}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 139.25 \\ y_0 = 74.22 \\ H(x_0, y_0) = 0.52 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000212 & 0.000781 \\ -0.001056 & 0.000212 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000883i \\ \lambda_2 = -0.000883i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.652080 \\ 0.177243 + 0.737141i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.652080 \\ 0.177243 - 0.737141i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 49}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 236.24 \\ y_0 = 73.42 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000120 & 0.000634 \\ -0.001152 & 0.000120 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000846i \\ \lambda_2 = -0.000846i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.595995 \\ 0.113084 + 0.794986i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.595995 \\ 0.113084 - 0.794986i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 50}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 486.17 \\ y_0 = 75.39 \\ H(x_0, y_0) = 0.65 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000863 & -0.001192 \\ 0.001613 & 0.000863 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001085i \\ \lambda_2 = -0.001085i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.651791 \\ 0.472294 + 0.593386i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.651791 \\ 0.472294 - 0.593386i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 51}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 382.33 \\ y_0 = 78.85 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000970 & -0.000259 \\ -0.003089 & -0.000970 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001319 \\ \lambda_2 = -0.001319 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.595284 \\ 0.803515 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.112360 \\ -0.993668 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 52}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 409.70 \\ y_0 = 77.59 \\ H(x_0, y_0) = 0.55 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000186 & -0.001126 \\ -0.002269 & 0.000186 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001609 \\ \lambda_2 = -0.001609 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.531237 \\ 0.847224 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.620437 \\ -0.784257 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 53}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 289.27 \\ y_0 = 84.35 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000425 & -0.000366 \\ -0.002357 & -0.000425 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001022 \\ \lambda_2 = -0.001022 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.523033 \\ 0.852313 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.245429 \\ -0.969415 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 54}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 356.23 \\ y_0 = 83.01 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000103 & -0.001191 \\ -0.001537 & -0.000103 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001357 \\ \lambda_2 = -0.001357 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.688786 \\ 0.724965 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.632116 \\ -0.774874 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 55}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 381.31 \\ y_0 = 83.84 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000387 & 0.000643 \\ -0.003653 & -0.000387 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001483i \\ \lambda_2 = -0.001483i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.386999 \\ -0.232834 + 0.892200i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.386999 \\ -0.232834 - 0.892200i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 56}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 476.10 \\ y_0 = 85.30 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001195 & -0.000723 \\ 0.000020 & 0.001195 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001189 \\ \lambda_2 = -0.001189 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.290286 \\ 0.956940 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.999966 \\ 0.008202 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 57}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 332.08 \\ y_0 = 84.90 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000212 & 0.000979 \\ -0.003678 & 0.000212 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001885i \\ \lambda_2 = -0.001885i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.458465 \\ 0.099448 + 0.883131i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.458465 \\ 0.099448 - 0.883131i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 58}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 70.69 \\ y_0 = 86.33 \\ H(x_0, y_0) = 0.61 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000893 & -0.001352 \\ -0.000123 & 0.000893 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000982 \\ \lambda_2 = -0.000982 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.584820 \\ 0.811163 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.997840 \\ -0.065693 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 59}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 447.81 \\ y_0 = 91.95 \\ H(x_0, y_0) = 0.61 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000667 & 0.000791 \\ -0.001572 & 0.000667 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000893i \\ \lambda_2 = -0.000893i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.578577 \\ 0.488148 + 0.653422i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.578577 \\ 0.488148 - 0.653422i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 60}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 287.57 \\ y_0 = 95.74 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000535 & 0.000687 \\ -0.003558 & -0.000535 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001468i \\ \lambda_2 = -0.001468i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.402225 \\ -0.313634 + 0.860144i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.402225 \\ -0.313634 - 0.860144i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 61}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 507.33 \\ y_0 = 93.73 \\ H(x_0, y_0) = 0.40 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000014 & 0.001448 \\ -0.000842 & -0.000014 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001104i \\ \lambda_2 = -0.001104i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.795161 \\ -0.007937 + 0.606347i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.795161 \\ -0.007937 - 0.606347i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 62}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 356.36 \\ y_0 = 95.80 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000016 & 0.001389 \\ -0.003439 & -0.000016 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002185i \\ \lambda_2 = -0.002185i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.536385 \\ -0.006098 + 0.843952i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.536385 \\ -0.006098 - 0.843952i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 63}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 193.05 \\ y_0 = 99.52 \\ H(x_0, y_0) = 0.72 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000399 & -0.001698 \\ 0.001270 & 0.000399 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001413i \\ \lambda_2 = -0.001413i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.756335 \\ 0.177967 + 0.629512i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.756335 \\ 0.177967 - 0.629512i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 64}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 138.95 \\ y_0 = 101.61 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000310 & -0.001636 \\ -0.000384 & 0.000310 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000851 \\ \lambda_2 = -0.000851 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.815499 \\ 0.578758 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.949471 \\ -0.313854 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 65}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 238.75 \\ y_0 = 103.73 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000912 & -0.003424 \\ -0.000157 & -0.000912 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001170 \\ \lambda_2 = -0.001170 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.997166 \\ 0.075239 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.854474 \\ -0.519493 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 66}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 311.94 \\ y_0 = 104.56 \\ H(x_0, y_0) = 0.78 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000431 & -0.000516 \\ 0.002039 & 0.000431 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000931i \\ \lambda_2 = -0.000931i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.449250 \\ 0.375447 + 0.810687i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.449250 \\ 0.375447 - 0.810687i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 67}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 265.67 \\ y_0 = 110.38 \\ H(x_0, y_0) = 0.67 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000344 & -0.000573 \\ 0.001721 & -0.000344 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000932i \\ \lambda_2 = -0.000932i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.499736 \\ -0.299691 + 0.812680i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.499736 \\ -0.299691 - 0.812680i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 68}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 111.15 \\ y_0 = 118.02 \\ H(x_0, y_0) = 0.28 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000597 & 0.003191 \\ -0.000877 & -0.000597 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001563i \\ \lambda_2 = -0.001563i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.885674 \\ -0.165739 + 0.433718i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.885674 \\ -0.165739 - 0.433718i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 69}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 208.04 \\ y_0 = 119.04 \\ H(x_0, y_0) = 0.34 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000116 & 0.004706 \\ 0.000788 & -0.000116 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001930 \\ \lambda_2 = -0.001930 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.933118 \\ 0.359569 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.917077 \\ -0.398711 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 70}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 164.41 \\ y_0 = 120.40 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000912 & 0.001914 \\ 0.000936 & 0.000912 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001619 \\ \lambda_2 = -0.001619 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.602972 \\ 0.797763 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.938006 \\ -0.346618 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 71}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 187.66 \\ y_0 = 125.07 \\ H(x_0, y_0) = 0.24 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.002110 & 0.004235 \\ -0.003763 & -0.002110 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.003388i \\ \lambda_2 = -0.003388i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.727675 \\ -0.362565 + 0.582268i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.727675 \\ -0.362565 - 0.582268i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 72}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 399.82 \\ y_0 = 123.03 \\ H(x_0, y_0) = 0.77 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000042 & -0.000674 \\ 0.002436 & -0.000042 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001281i \\ \lambda_2 = -0.001281i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.465638 \\ -0.029153 + 0.884495i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.465638 \\ -0.029153 - 0.884495i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 73}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 278.01 \\ y_0 = 127.53 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.002243 & -0.001280 \\ 0.000801 & -0.002243 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002002 \\ \lambda_2 = -0.002002 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.982683 \\ -0.185297 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.288643 \\ -0.957437 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 74}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 390.15 \\ y_0 = 127.65 \\ H(x_0, y_0) = 0.73 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000451 & -0.000975 \\ -0.001268 & 0.000451 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001200 \\ \lambda_2 = -0.001200 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.508595 \\ 0.861006 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.792999 \\ -0.609223 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 75}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 95.80 \\ y_0 = 131.78 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001841 & 0.001200 \\ -0.001748 & -0.001841 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001137 \\ \lambda_2 = -0.001137 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.862449 \\ -0.506143 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.373807 \\ -0.927507 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 76}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 239.89 \\ y_0 = 129.52 \\ H(x_0, y_0) = 0.09 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000142 & 0.001280 \\ -0.001272 & 0.000142 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001268i \\ \lambda_2 = -0.001268i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.708277 \\ 0.078486 + 0.701558i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.708277 \\ 0.078486 - 0.701558i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 77}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 437.15 \\ y_0 = 129.95 \\ H(x_0, y_0) = 0.73 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000068 & -0.000623 \\ 0.001151 & -0.000068 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000844i \\ \lambda_2 = -0.000844i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.592458 \\ -0.064429 + 0.803021i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.592458 \\ -0.064429 - 0.803021i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 78}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 449.37 \\ y_0 = 132.60 \\ H(x_0, y_0) = 0.71 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000463 & -0.001787 \\ -0.000295 & -0.000463 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000861 \\ \lambda_2 = -0.000861 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.976010 \\ 0.217725 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.803513 \\ -0.595288 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 79}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 236.88 \\ y_0 = 138.24 \\ H(x_0, y_0) = 0.11 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001050 & -0.000496 \\ -0.000776 & -0.001050 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001220 \\ \lambda_2 = -0.001220 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.946288 \\ 0.323326 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.213398 \\ -0.976965 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 80}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 261.48 \\ y_0 = 138.10 \\ H(x_0, y_0) = 0.23 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.002467 & 0.002051 \\ -0.000805 & 0.002467 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002106 \\ \lambda_2 = -0.002106 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.409249 \\ 0.912423 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.984860 \\ 0.173352 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 81}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 418.12 \\ y_0 = 138.52 \\ H(x_0, y_0) = 0.60 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000547 & -0.001482 \\ -0.001757 & 0.000547 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001704 \\ \lambda_2 = -0.001704 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.549850 \\ 0.835263 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.788269 \\ -0.615331 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 82}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 163.41 \\ y_0 = 142.35 \\ H(x_0, y_0) = 0.77 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000646 & -0.000571 \\ 0.002775 & -0.000646 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001080i \\ \lambda_2 = -0.001080i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.412996 \\ -0.467475 + 0.781602i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.412996 \\ -0.467475 - 0.781602i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 83}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 201.13 \\ y_0 = 142.05 \\ H(x_0, y_0) = 0.58 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000300 & -0.000738 \\ 0.001574 & 0.000300 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001036i \\ \lambda_2 = -0.001036i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.565031 \\ 0.229309 + 0.792564i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.565031 \\ 0.229309 - 0.792564i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 84}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 80.83 \\ y_0 = 144.97 \\ H(x_0, y_0) = 0.27 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001582 & 0.003265 \\ -0.001838 & -0.001582 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001870i \\ \lambda_2 = -0.001870i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.799933 \\ -0.387603 + 0.458116i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.799933 \\ -0.387603 - 0.458116i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 85}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 392.58 \\ y_0 = 148.33 \\ H(x_0, y_0) = 0.65 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000043 & 0.000513 \\ -0.001198 & -0.000043 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000783i \\ \lambda_2 = -0.000783i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.547487 \\ -0.046298 + 0.835533i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.547487 \\ -0.046298 - 0.835533i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 86}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 61.79 \\ y_0 = 156.57 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001622 & 0.002753 \\ -0.000646 & -0.001622 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000923 \\ \lambda_2 = -0.000923 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.969235 \\ -0.246137 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.734365 \\ -0.678755 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 87}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 228.95 \\ y_0 = 155.89 \\ H(x_0, y_0) = -0.01 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000091 & 0.001459 \\ -0.003706 & 0.000091 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002323i \\ \lambda_2 = -0.002323i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.531482 \\ 0.033331 + 0.846414i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.531482 \\ 0.033331 - 0.846414i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 88}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 438.20 \\ y_0 = 154.66 \\ H(x_0, y_0) = 0.32 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001118 & 0.002813 \\ 0.001815 & -0.001118 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002521 \\ \lambda_2 = -0.002521 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.894872 \\ 0.446323 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.611609 \\ -0.791160 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 89}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 449.24 \\ y_0 = 155.23 \\ H(x_0, y_0) = 0.28 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001197 & 0.003324 \\ -0.002401 & 0.001197 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002559i \\ \lambda_2 = -0.002559i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.761998 \\ 0.274391 + 0.586574i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.761998 \\ 0.274391 - 0.586574i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 90}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 543.77 \\ y_0 = 155.54 \\ H(x_0, y_0) = 0.32 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000217 & 0.000751 \\ -0.001115 & -0.000217 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000889i \\ \lambda_2 = -0.000889i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.634312 \\ -0.183018 + 0.751101i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.634312 \\ -0.183018 - 0.751101i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 91}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 59.77 \\ y_0 = 157.61 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001305 & 0.002931 \\ -0.000891 & -0.001305 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000952i \\ \lambda_2 = -0.000952i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.875732 \\ -0.390094 + 0.284466i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.875732 \\ -0.390094 - 0.284466i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 92}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 141.24 \\ y_0 = 159.08 \\ H(x_0, y_0) = 0.53 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000913 & 0.000039 \\ -0.001429 & 0.000913 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000882 \\ \lambda_2 = -0.000882 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.021690 \\ 0.999765 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.782214 \\ 0.623010 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 93}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 33.45 \\ y_0 = 159.33 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000829 & 0.001152 \\ 0.000691 & -0.000829 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001218 \\ \lambda_2 = -0.001218 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.947430 \\ 0.319963 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.490490 \\ -0.871447 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 94}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 272.77 \\ y_0 = 161.24 \\ H(x_0, y_0) = 0.15 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000763 & 0.000488 \\ -0.005703 & 0.000763 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001483i \\ \lambda_2 = -0.001483i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.280676 \\ 0.439007 + 0.853518i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.280676 \\ 0.439007 - 0.853518i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 95}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 503.82 \\ y_0 = 160.49 \\ H(x_0, y_0) = 0.70 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000049 & 0.001342 \\ 0.000772 & -0.000049 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001019 \\ \lambda_2 = -0.001019 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.810547 \\ 0.585674 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.782270 \\ -0.622940 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 96}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 204.53 \\ y_0 = 166.11 \\ H(x_0, y_0) = 0.53 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001685 & -0.000300 \\ 0.003003 & -0.001685 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001393 \\ \lambda_2 = -0.001393 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.715746 \\ -0.698361 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.096892 \\ -0.995295 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 97}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 273.44 \\ y_0 = 167.27 \\ H(x_0, y_0) = 0.15 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000453 & -0.000435 \\ -0.005015 & 0.000453 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001545 \\ \lambda_2 = -0.001545 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.212813 \\ 0.977093 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.370106 \\ -0.928989 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 98}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 571.57 \\ y_0 = 166.45 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000546 & 0.001121 \\ 0.000316 & 0.000546 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000808 \\ \lambda_2 = -0.000808 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.637702 \\ 0.770283 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.973888 \\ -0.227027 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 99}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 207.43 \\ y_0 = 171.58 \\ H(x_0, y_0) = 0.53 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001580 & -0.001475 \\ 0.003067 & -0.001580 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001424i \\ \lambda_2 = -0.001424i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.569831 \\ -0.610329 + 0.550265i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.569831 \\ -0.610329 - 0.550265i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 100}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 242.47 \\ y_0 = 178.41 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.002345 & -0.004352 \\ 0.001996 & 0.002345 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001786i \\ \lambda_2 = -0.001786i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.827994 \\ 0.446101 + 0.339734i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.827994 \\ 0.446101 - 0.339734i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 101}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 204.60 \\ y_0 = 181.55 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.002209 & 0.002203 \\ -0.000971 & 0.002209 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001656 \\ \lambda_2 = -0.001656 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.495197 \\ 0.868781 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.969857 \\ 0.243673 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 102}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 230.80 \\ y_0 = 182.10 \\ H(x_0, y_0) = 0.45 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000564 & -0.005334 \\ -0.000653 & 0.000564 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001950 \\ \lambda_2 = -0.001950 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.904593 \\ 0.426277 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.967874 \\ -0.251437 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 103}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 417.37 \\ y_0 = 182.01 \\ H(x_0, y_0) = 0.05 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000167 & 0.001791 \\ -0.002881 & 0.000167 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002265i \\ \lambda_2 = -0.002265i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.619158 \\ 0.057636 + 0.783148i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.619158 \\ 0.057636 - 0.783148i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 104}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 52.82 \\ y_0 = 183.68 \\ H(x_0, y_0) = 0.58 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000581 & -0.001593 \\ -0.001389 & 0.000581 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001597 \\ \lambda_2 = -0.001597 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.590450 \\ 0.807074 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.843109 \\ -0.537743 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 105}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 190.68 \\ y_0 = 184.98 \\ H(x_0, y_0) = 0.58 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.002349 & -0.002210 \\ 0.001530 & -0.002349 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001461 \\ \lambda_2 = -0.001461 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.927967 \\ -0.372663 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.501713 \\ -0.865034 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 106}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 441.22 \\ y_0 = 185.49 \\ H(x_0, y_0) = 0.52 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001088 & -0.001085 \\ 0.002924 & 0.001088 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001410i \\ \lambda_2 = -0.001410i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.520147 \\ 0.521943 + 0.676034i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.520147 \\ 0.521943 - 0.676034i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 107}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 272.90 \\ y_0 = 186.05 \\ H(x_0, y_0) = 0.09 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000250 & 0.001332 \\ -0.002569 & -0.000250 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001833i \\ \lambda_2 = -0.001833i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.584356 \\ -0.109577 + 0.804066i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.584356 \\ -0.109577 - 0.804066i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 108}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 450.13 \\ y_0 = 185.00 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000911 & -0.000626 \\ -0.002813 & -0.000911 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001609 \\ \lambda_2 = -0.001609 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.667252 \\ 0.744832 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.241011 \\ -0.970522 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 109}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 40.58 \\ y_0 = 187.99 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000155 & -0.000626 \\ 0.001224 & 0.000155 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000861i \\ \lambda_2 = -0.000861i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.581499 \\ 0.144196 + 0.800667i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.581499 \\ 0.144196 - 0.800667i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 110}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 172.93 \\ y_0 = 187.61 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000951 & 0.000533 \\ -0.000551 & 0.000951 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000781 \\ \lambda_2 = -0.000781 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.294385 \\ 0.955687 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.952867 \\ 0.303390 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 111}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 478.28 \\ y_0 = 187.00 \\ H(x_0, y_0) = 0.79 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000195 & -0.001251 \\ -0.001077 & 0.000195 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001177 \\ \lambda_2 = -0.001177 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.673940 \\ 0.738786 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.786504 \\ -0.617585 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 112}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 511.28 \\ y_0 = 187.77 \\ H(x_0, y_0) = 0.93 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000204 & -0.001962 \\ 0.000330 & -0.000204 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000779i \\ \lambda_2 = -0.000779i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.925128 \\ -0.096289 + 0.367242i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.925128 \\ -0.096289 - 0.367242i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 113}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 382.62 \\ y_0 = 190.73 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000293 & 0.000433 \\ 0.001527 & -0.000293 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000865 \\ \lambda_2 = -0.000865 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.604310 \\ 0.796750 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.350416 \\ -0.936594 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 114}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 470.18 \\ y_0 = 190.20 \\ H(x_0, y_0) = 0.80 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000805 & -0.000981 \\ 0.001777 & 0.000805 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001046i \\ \lambda_2 = -0.001046i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.596281 \\ 0.489714 + 0.636105i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.596281 \\ 0.489714 - 0.636105i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 115}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 178.53 \\ y_0 = 192.90 \\ H(x_0, y_0) = 0.46 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000463 & 0.001002 \\ -0.000887 & 0.000463 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000821i \\ \lambda_2 = -0.000821i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.728444 \\ 0.336239 + 0.596919i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.728444 \\ 0.336239 - 0.596919i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 116}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 382.65 \\ y_0 = 200.00 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000372 & -0.000451 \\ 0.002217 & 0.000372 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000928i \\ \lambda_2 = -0.000928i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.411087 \\ 0.339100 + 0.846179i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.411087 \\ 0.339100 - 0.846179i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 117}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 154.62 \\ y_0 = 203.64 \\ H(x_0, y_0) = 0.53 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000893 & -0.000640 \\ 0.000224 & -0.000893 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000809 \\ \lambda_2 = -0.000809 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.991474 \\ -0.130304 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.351981 \\ -0.936007 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 118}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 406.05 \\ y_0 = 203.12 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001296 & -0.002996 \\ 0.000073 & -0.001296 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001208 \\ \lambda_2 = -0.001208 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.999574 \\ -0.029194 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.767343 \\ -0.641237 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 119}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 410.69 \\ y_0 = 204.76 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000961 & -0.003617 \\ 0.000469 & -0.000961 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000879i \\ \lambda_2 = -0.000879i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.940895 \\ -0.249906 + 0.228612i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.940895 \\ -0.249906 - 0.228612i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 120}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 415.62 \\ y_0 = 205.48 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000071 & -0.004112 \\ -0.000314 & -0.000071 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001138 \\ \lambda_2 = -0.001138 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.967944 \\ 0.251165 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.959357 \\ -0.282195 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 121}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 162.38 \\ y_0 = 209.41 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000375 & -0.001383 \\ 0.000755 & -0.000375 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000950i \\ \lambda_2 = -0.000950i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.804367 \\ -0.217920 + 0.552725i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.804367 \\ -0.217920 - 0.552725i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 122}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 239.61 \\ y_0 = 210.34 \\ H(x_0, y_0) = 0.70 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000435 & -0.004254 \\ 0.000645 & -0.000435 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001599i \\ \lambda_2 = -0.001599i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.931828 \\ -0.095300 + 0.350163i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.931828 \\ -0.095300 - 0.350163i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 123}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 374.72 \\ y_0 = 212.12 \\ H(x_0, y_0) = 0.63 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000849 & 0.000127 \\ -0.000518 & 0.000849 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000809 \\ \lambda_2 = -0.000809 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.076685 \\ 0.997055 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.954445 \\ 0.298388 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 124}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 70.84 \\ y_0 = 215.43 \\ H(x_0, y_0) = 0.38 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001298 & 0.001394 \\ -0.002010 & 0.001298 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001056i \\ \lambda_2 = -0.001056i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.639960 \\ 0.596054 + 0.484944i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.639960 \\ 0.596054 - 0.484944i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 125}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 402.67 \\ y_0 = 212.90 \\ H(x_0, y_0) = 0.33 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000148 & 0.003868 \\ -0.001314 & 0.000148 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002250i \\ \lambda_2 = -0.002250i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.863919 \\ 0.033059 + 0.502545i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.863919 \\ 0.033059 - 0.502545i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 126}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 412.37 \\ y_0 = 213.95 \\ H(x_0, y_0) = 0.35 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000407 & 0.004867 \\ 0.000334 & 0.000407 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001339 \\ \lambda_2 = -0.001339 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.941322 \\ 0.337510 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.982157 \\ -0.188064 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 127}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 418.16 \\ y_0 = 213.97 \\ H(x_0, y_0) = 0.34 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000441 & 0.005142 \\ -0.000333 & -0.000441 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001231i \\ \lambda_2 = -0.001231i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.969140 \\ -0.083183 + 0.232052i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.969140 \\ -0.083183 - 0.232052i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 128}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 393.60 \\ y_0 = 222.43 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.002044 & -0.000461 \\ -0.002518 & -0.002044 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002310 \\ \lambda_2 = -0.002310 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.865668 \\ 0.500619 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.105227 \\ -0.994448 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 129}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 439.95 \\ y_0 = 223.06 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.002215 & -0.003255 \\ 0.000923 & 0.002215 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001378 \\ \lambda_2 = -0.001378 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.671389 \\ 0.741105 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.968549 \\ 0.248823 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 130}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 431.39 \\ y_0 = 227.63 \\ H(x_0, y_0) = 0.67 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001061 & -0.003356 \\ 0.001063 & 0.001061 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001562i \\ \lambda_2 = -0.001562i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.871510 \\ 0.275572 + 0.405623i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.871510 \\ 0.275572 - 0.405623i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 131}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 95.30 \\ y_0 = 228.40 \\ H(x_0, y_0) = 0.46 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000808 & 0.002802 \\ 0.000139 & 0.000808 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001021 \\ \lambda_2 = -0.001021 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.837309 \\ 0.546730 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.997112 \\ -0.075941 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 132}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 420.52 \\ y_0 = 229.91 \\ H(x_0, y_0) = 0.65 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000642 & -0.003919 \\ -0.000769 & 0.000642 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001851 \\ \lambda_2 = -0.001851 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.843751 \\ 0.536735 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.955538 \\ -0.294866 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 133}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 412.28 \\ y_0 = 230.85 \\ H(x_0, y_0) = 0.67 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000179 & -0.003700 \\ 0.001525 & 0.000179 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002369i \\ \lambda_2 = -0.002369i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.841492 \\ 0.040642 + 0.538738i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.841492 \\ 0.040642 - 0.538738i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 134}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 391.55 \\ y_0 = 232.88 \\ H(x_0, y_0) = 0.38 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000393 & 0.000671 \\ -0.003722 & 0.000393 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001531i \\ \lambda_2 = -0.001531i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.390924 \\ 0.228876 + 0.891512i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.390924 \\ 0.228876 - 0.891512i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 135}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 292.80 \\ y_0 = 243.82 \\ H(x_0, y_0) = 0.35 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001091 & -0.000772 \\ -0.000915 & 0.001091 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001377 \\ \lambda_2 = -0.001377 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.298472 \\ 0.954418 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.937712 \\ -0.347413 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 136}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 364.30 \\ y_0 = 243.24 \\ H(x_0, y_0) = 0.82 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000008 & -0.000431 \\ 0.001916 & -0.000008 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000908i \\ \lambda_2 = -0.000908i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.428420 \\ -0.008278 + 0.903542i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.428420 \\ -0.008278 - 0.903542i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 137}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 190.84 \\ y_0 = 245.90 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000164 & 0.001772 \\ -0.001060 & -0.000164 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001361i \\ \lambda_2 = -0.001361i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.791037 \\ -0.073143 + 0.607380i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.791037 \\ -0.073143 - 0.607380i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 138}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 247.63 \\ y_0 = 247.12 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000035 & -0.000952 \\ 0.000649 & 0.000035 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000785i \\ \lambda_2 = -0.000785i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.771150 \\ 0.028128 + 0.636032i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.771150 \\ 0.028128 - 0.636032i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 139}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 411.30 \\ y_0 = 249.77 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000234 & 0.000669 \\ 0.001246 & -0.000234 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000942 \\ \lambda_2 = -0.000942 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.686448 \\ 0.727179 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.494066 \\ -0.869424 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 140}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 85.19 \\ y_0 = 251.87 \\ H(x_0, y_0) = 0.46 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001131 & 0.000126 \\ -0.001568 & 0.001131 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001040 \\ \lambda_2 = -0.001040 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.057789 \\ 0.998329 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.810734 \\ 0.585415 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 141}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 118.42 \\ y_0 = 254.09 \\ H(x_0, y_0) = 0.63 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000628 & -0.001919 \\ 0.000555 & -0.000628 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000818i \\ \lambda_2 = -0.000818i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.880744 \\ -0.288466 + 0.375603i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.880744 \\ -0.288466 - 0.375603i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 142}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 303.05 \\ y_0 = 254.54 \\ H(x_0, y_0) = 0.30 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000860 & 0.001598 \\ -0.001185 & 0.000860 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001075i \\ \lambda_2 = -0.001075i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.757788 \\ 0.407482 + 0.509623i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.757788 \\ 0.407482 - 0.509623i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 143}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 394.35 \\ y_0 = 253.12 \\ H(x_0, y_0) = 0.42 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000010 & -0.000422 \\ -0.002671 & 0.000010 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001062 \\ \lambda_2 = -0.001062 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.366344 \\ 0.930479 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.372465 \\ -0.928046 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 144}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 307.03 \\ y_0 = 259.01 \\ H(x_0, y_0) = 0.30 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001058 & 0.000333 \\ -0.001155 & 0.001058 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000856 \\ \lambda_2 = -0.000856 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.171565 \\ 0.985173 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.856135 \\ 0.516753 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 145}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 412.12 \\ y_0 = 257.50 \\ H(x_0, y_0) = 0.55 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000041 & -0.000458 \\ 0.001387 & -0.000041 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000796i \\ \lambda_2 = -0.000796i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.498106 \\ -0.044687 + 0.865964i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.498106 \\ -0.044687 - 0.865964i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 146}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 104.71 \\ y_0 = 270.82 \\ H(x_0, y_0) = 0.43 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000832 & 0.001452 \\ -0.001015 & 0.000832 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000884i \\ \lambda_2 = -0.000884i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.767156 \\ 0.439860 + 0.466898i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.767156 \\ 0.439860 - 0.466898i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 147}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 432.63 \\ y_0 = 268.57 \\ H(x_0, y_0) = 0.47 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000302 & 0.001113 \\ -0.000700 & -0.000302 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000829i \\ \lambda_2 = -0.000829i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.783665 \\ -0.212531 + 0.583695i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.783665 \\ -0.212531 - 0.583695i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 148}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 392.39 \\ y_0 = 271.44 \\ H(x_0, y_0) = 0.37 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000188 & 0.000714 \\ -0.002434 & -0.000188 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001305i \\ \lambda_2 = -0.001305i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.476360 \\ -0.125481 + 0.870250i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.476360 \\ -0.125481 - 0.870250i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 149}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 276.56 \\ y_0 = 281.89 \\ H(x_0, y_0) = 0.61 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000484 & -0.001232 \\ 0.001051 & -0.000484 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001030i \\ \lambda_2 = -0.001030i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.734586 \\ -0.288598 + 0.614081i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.734586 \\ -0.288598 - 0.614081i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 150}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 541.10 \\ y_0 = 285.43 \\ H(x_0, y_0) = 0.70 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000236 & -0.000618 \\ -0.001435 & 0.000236 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000971 \\ \lambda_2 = -0.000971 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.455607 \\ 0.890181 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.643549 \\ -0.765405 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 151}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 119.91 \\ y_0 = 287.38 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000862 & -0.000359 \\ -0.000939 & 0.000862 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001039 \\ \lambda_2 = -0.001039 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.185503 \\ 0.982644 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.896484 \\ -0.443077 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 152}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 260.27 \\ y_0 = 290.04 \\ H(x_0, y_0) = 0.49 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000166 & 0.001830 \\ -0.001644 & -0.000166 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001726i \\ \lambda_2 = -0.001726i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.725762 \\ -0.065847 + 0.684787i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.725762 \\ -0.065847 - 0.684787i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 153}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 279.71 \\ y_0 = 289.75 \\ H(x_0, y_0) = 0.60 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000411 & 0.000713 \\ 0.000997 & -0.000411 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000938 \\ \lambda_2 = -0.000938 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.804297 \\ 0.594228 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.466967 \\ -0.884275 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 154}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 389.77 \\ y_0 = 293.32 \\ H(x_0, y_0) = 0.41 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000532 & -0.000170 \\ -0.002159 & -0.000532 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000806 \\ \lambda_2 = -0.000806 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.526800 \\ 0.849989 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.125766 \\ -0.992060 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 155}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 257.14 \\ y_0 = 295.30 \\ H(x_0, y_0) = 0.50 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.001078 & -0.000621 \\ -0.000808 & -0.001078 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001290 \\ \lambda_2 = -0.001290 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.946453 \\ 0.322843 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.253790 \\ -0.967259 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 156}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 431.01 \\ y_0 = 297.17 \\ H(x_0, y_0) = 0.66 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000403 & -0.000583 \\ 0.001325 & 0.000403 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000781i \\ \lambda_2 = -0.000781i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.552764 \\ 0.381714 + 0.740774i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.552764 \\ 0.381714 - 0.740774i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 157}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 134.96 \\ y_0 = 300.10 \\ H(x_0, y_0) = 0.44 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000942 & 0.002501 \\ -0.001152 & 0.000942 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001412i \\ \lambda_2 = -0.001412i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.827504 \\ 0.311494 + 0.467128i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.827504 \\ 0.311494 - 0.467128i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 158}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 253.02 \\ y_0 = 300.75 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000321 & 0.002006 \\ -0.000715 & 0.000321 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001153i \\ \lambda_2 = -0.001153i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.858664 \\ 0.137627 + 0.493715i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.858664 \\ 0.137627 - 0.493715i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 159}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 401.15 \\ y_0 = 303.00 \\ H(x_0, y_0) = 0.48 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000602 & 0.000604 \\ 0.001550 & 0.000602 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001139 \\ \lambda_2 = -0.001139 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.327415 \\ 0.944881 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.747038 \\ -0.664781 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 160}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 204.87 \\ y_0 = 304.91 \\ H(x_0, y_0) = 0.79 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000122 & -0.001472 \\ 0.000403 & 0.000122 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000761i \\ \lambda_2 = -0.000761i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.885949 \\ 0.073375 + 0.457942i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.885949 \\ 0.073375 - 0.457942i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 161}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 320.29 \\ y_0 = 305.46 \\ H(x_0, y_0) = 0.18 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000712 & 0.001852 \\ -0.001160 & 0.000712 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001282i \\ \lambda_2 = -0.001282i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.784099 \\ 0.301379 + 0.542549i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.784099 \\ 0.301379 - 0.542549i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 162}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 409.58 \\ y_0 = 305.66 \\ H(x_0, y_0) = 0.46 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000030 & 0.001196 \\ -0.001892 & -0.000030 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001504i \\ \lambda_2 = -0.001504i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.622459 \\ -0.015860 + 0.782492i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.622459 \\ -0.015860 - 0.782492i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 163}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 430.21 \\ y_0 = 305.27 \\ H(x_0, y_0) = 0.65 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000109 & 0.000387 \\ 0.001492 & -0.000109 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000767 \\ \lambda_2 = -0.000767 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.506642 \\ 0.862156 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.403623 \\ -0.914925 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 164}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 143.86 \\ y_0 = 310.41 \\ H(x_0, y_0) = 0.49 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001541 & -0.000188 \\ -0.001054 & 0.001541 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001604 \\ \lambda_2 = -0.001604 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.059806 \\ 0.998210 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.948193 \\ -0.317696 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 165}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 326.04 \\ y_0 = 311.10 \\ H(x_0, y_0) = 0.19 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001621 & 0.000344 \\ -0.001082 & 0.001621 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001502 \\ \lambda_2 = -0.001502 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.109320 \\ 0.994007 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.944921 \\ 0.327300 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 166}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 468.50 \\ y_0 = 308.65 \\ H(x_0, y_0) = 0.52 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000314 & 0.002351 \\ -0.001574 & 0.000314 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001898i \\ \lambda_2 = -0.001898i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.773958 \\ 0.103289 + 0.624756i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.773958 \\ 0.103289 - 0.624756i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 167}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 153.98 \\ y_0 = 319.36 \\ H(x_0, y_0) = 0.45 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000953 & 0.003024 \\ -0.001537 & 0.000953 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001934i \\ \lambda_2 = -0.001934i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.814222 \\ 0.256547 + 0.520794i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.814222 \\ 0.256547 - 0.520794i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 168}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 262.82 \\ y_0 = 318.94 \\ H(x_0, y_0) = 0.57 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000645 & -0.002095 \\ -0.000811 & -0.000645 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001454 \\ \lambda_2 = -0.001454 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.932868 \\ 0.360218 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.706491 \\ -0.707722 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 169}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 15.24 \\ y_0 = 321.09 \\ H(x_0, y_0) = 0.36 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000007 & 0.000868 \\ -0.000887 & -0.000007 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000877i \\ \lambda_2 = -0.000877i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.703220 \\ -0.005829 + 0.710948i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.703220 \\ -0.005829 - 0.710948i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 170}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 336.76 \\ y_0 = 322.91 \\ H(x_0, y_0) = 0.12 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001155 & 0.002609 \\ -0.002465 & 0.001155 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002258i \\ \lambda_2 = -0.002258i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.717099 \\ 0.317481 + 0.620463i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.717099 \\ 0.317481 - 0.620463i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 171}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 300.52 \\ y_0 = 325.35 \\ H(x_0, y_0) = 0.81 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000338 & -0.001006 \\ 0.001170 & -0.000338 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001031i \\ \lambda_2 = -0.001031i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.680024 \\ -0.228557 + 0.696656i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.680024 \\ -0.228557 - 0.696656i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 172}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 249.16 \\ y_0 = 327.63 \\ H(x_0, y_0) = 0.53 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000110 & 0.002034 \\ -0.000322 & 0.000110 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000802i \\ \lambda_2 = -0.000802i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.929086 \\ 0.050276 + 0.366431i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.929086 \\ 0.050276 - 0.366431i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 173}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 463.10 \\ y_0 = 327.30 \\ H(x_0, y_0) = 0.64 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000428 & -0.000909 \\ -0.000513 & -0.000428 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000806 \\ \lambda_2 = -0.000806 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.923450 \\ 0.383718 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.592984 \\ -0.805214 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 174}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 403.82 \\ y_0 = 330.14 \\ H(x_0, y_0) = 0.57 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000357 & -0.001870 \\ -0.001489 & -0.000357 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001706 \\ \lambda_2 = -0.001706 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.810908 \\ 0.585173 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.671726 \\ -0.740800 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 175}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 427.32 \\ y_0 = 329.35 \\ H(x_0, y_0) = 0.69 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000046 & -0.000835 \\ 0.000732 & 0.000046 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000780i \\ \lambda_2 = -0.000780i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.730012 \\ 0.040166 + 0.682254i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.730012 \\ 0.040166 - 0.682254i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 176}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 167.51 \\ y_0 = 331.14 \\ H(x_0, y_0) = 0.55 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001563 & -0.000326 \\ -0.000506 & 0.001563 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001615 \\ \lambda_2 = -0.001615 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.101900 \\ 0.994795 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.987553 \\ -0.157289 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 177}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 384.61 \\ y_0 = 334.13 \\ H(x_0, y_0) = 0.67 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.001507 & -0.001544 \\ 0.001994 & 0.001507 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000899i \\ \lambda_2 = -0.000899i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.660602 \\ 0.644834 + 0.384440i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.660602 \\ 0.644834 - 0.384440i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (maximum of H, bright spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 178}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 343.15 \\ y_0 = 333.40 \\ H(x_0, y_0) = 0.16 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000926 & -0.000902 \\ -0.001156 & 0.000926 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001378 \\ \lambda_2 = -0.001378 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.364606 \\ 0.931162 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.893887 \\ -0.448293 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 179}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 172.79 \\ y_0 = 335.92 \\ H(x_0, y_0) = 0.54 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000319 & 0.002356 \\ -0.001161 & 0.000319 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001623i \\ \lambda_2 = -0.001623i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.818449 \\ 0.110717 + 0.563812i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.818449 \\ 0.110717 - 0.563812i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 180}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 247.70 \\ y_0 = 336.60 \\ H(x_0, y_0) = 0.56 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000306 & -0.001355 \\ -0.000622 & -0.000306 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000968 \\ \lambda_2 = -0.000968 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.898571 \\ 0.438827 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.728720 \\ -0.684812 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 181}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 484.68 \\ y_0 = 339.14 \\ H(x_0, y_0) = 0.65 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000706 & 0.000810 \\ 0.000355 & -0.000706 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000887 \\ \lambda_2 = -0.000887 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.976039 \\ 0.217594 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.453544 \\ -0.891234 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 182}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 344.64 \\ y_0 = 344.04 \\ H(x_0, y_0) = 0.12 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000547 & 0.001806 \\ -0.003732 & -0.000547 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.002538i \\ \lambda_2 = -0.002538i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.571036 \\ -0.173063 + 0.802476i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.571036 \\ -0.173063 - 0.802476i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 183}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 401.55 \\ y_0 = 342.40 \\ H(x_0, y_0) = 0.51 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000212 & 0.001361 \\ -0.001622 & -0.000212 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001471i \\ \lambda_2 = -0.001471i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.675403 \\ -0.105368 + 0.729882i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.675403 \\ -0.105368 - 0.729882i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 184}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 30.37 \\ y_0 = 345.43 \\ H(x_0, y_0) = 0.37 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000249 & 0.001199 \\ -0.000740 & 0.000249 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000909i \\ \lambda_2 = -0.000909i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.786361 \\ 0.163031 + 0.595867i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.786361 \\ 0.163031 - 0.595867i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 185}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 521.62 \\ y_0 = 344.97 \\ H(x_0, y_0) = 0.51 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000090 & 0.001253 \\ -0.001552 & -0.000090 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001392i \\ \lambda_2 = -0.001392i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.668382 \\ -0.048152 + 0.742258i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.668382 \\ -0.048152 - 0.742258i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 186}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 455.08 \\ y_0 = 350.08 \\ H(x_0, y_0) = 0.55 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000194 & 0.001018 \\ -0.000737 & -0.000194 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000844i \\ \lambda_2 = -0.000844i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.761523 \\ -0.145544 + 0.631585i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.761523 \\ -0.145544 - 0.631585i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 187}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 438.89 \\ y_0 = 364.27 \\ H(x_0, y_0) = 0.61 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000883 & 0.000765 \\ -0.000008 & -0.000883 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000879 \\ \lambda_2 = -0.000879 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.999989 \\ -0.004618 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.398319 \\ -0.917247 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 188}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 520.62 \\ y_0 = 367.48 \\ H(x_0, y_0) = 0.62 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} -0.000286 & -0.001489 \\ -0.001921 & 0.000286 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001715 \\ \lambda_2 = -0.001715 \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} -0.597030 \\ 0.802219 \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} -0.721366 \\ -0.692554 \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{saddle} \end{gathered}$$

---

$$\Large\textbf{Critical point 189}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 428.83 \\ y_0 = 369.62 \\ H(x_0, y_0) = 0.59 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000217 & 0.001128 \\ -0.000654 & -0.000217 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.000831i \\ \lambda_2 = -0.000831i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.795728 \\ -0.153321 + 0.585927i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.795728 \\ -0.153321 - 0.585927i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

---

$$\Large\textbf{Critical point 190}$$

$$\begin{gathered}\textbf{Critical Point:} \\[6pt] x_0 = 526.60 \\ y_0 = 394.64 \\ H(x_0, y_0) = 0.34 \end{gathered}$$

$$\begin{gathered}\textbf{Linearised System:} \\[6pt] u = x - x_0, \qquad v = y - y_0 \\[4pt] \begin{pmatrix} u' \\ v' \end{pmatrix} = \begin{pmatrix} 0.000056 & 0.000518 \\ -0.001993 & -0.000056 \end{pmatrix} \begin{pmatrix} u \\ v \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvalues:} \\[6pt] \lambda_1 = 0.001014i \\ \lambda_2 = -0.001014i \end{gathered}$$

$$\begin{gathered}\textbf{Eigenvectors (Normalised):} \\[6pt] \xi_1 = \begin{pmatrix} 0.454088 \\ -0.048769 + 0.889621i \end{pmatrix}, \qquad \xi_2 = \begin{pmatrix} 0.454088 \\ -0.048769 - 0.889621i \end{pmatrix} \end{gathered}$$

$$\begin{gathered}\textbf{Classification:} \\[6pt] \text{centre (minimum of H, dark spot)} \end{gathered}$$

