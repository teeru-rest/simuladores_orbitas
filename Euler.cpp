#include <iostream>
#include <fstream>
#include <cmath>

int main() {

    const double G = 1.0;
    const double M = 1.0;
    const double dt = 0.01;

    double x = 1.0;
    double y = 0.0;

    double vx = 0.0;
    double vy = 1.0;

    std::ofstream orbita("orbita_euler.txt");

    for (int i = 0; i < 10000; i++) {
        double r = std::sqrt(x*x + y*y);

        double ax = -G * M * x / (r*r*r);
        double ay = -G * M * y / (r*r*r);

        vx += ax * dt;
        vy += ay * dt;

        x += vx * dt;
        y += vy * dt;

        orbita << x << " " << y << "\n";
    }

    orbita.close();
    std::cout << "Simulacion termida, metodo Euler\n";

    return 0;
}
