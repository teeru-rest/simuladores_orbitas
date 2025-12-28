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

    double x_prev = x - vx * dt;
    double y_prev = y - vy * dt;

    std::ofstream orbita("orbita.txt");
    std::ofstream energia("energia.txt");

    for (int i = 0; i < 10000; i++) {
        double r = std::sqrt(x*x + y*y);

        double ax = -G * M * x / (r*r*r);
        double ay = -G * M * y / (r*r*r);

        double x_new = 2*x - x_prev + ax * dt * dt;
        double y_new = 2*y - y_prev + ay * dt * dt;

        // Aproximar velocidad
        vx = (x_new - x_prev) / (2*dt);
        vy = (y_new - y_prev) / (2*dt);

        // Energias
        double kinetic = 0.5 * (vx*vx + vy*vy);
        double potential = -G * M / r;
        double mechanical = kinetic + potential;

        orbita << x << " " << y << "\n";
        energia << mechanical << "\n";

        x_prev = x;
        y_prev = y;
        x = x_new;
        y = y_new;
    }

    orbita.close();
    energia.close();

    std::cout << "Simulacion con energia terminada.\n";
    return 0;
}
