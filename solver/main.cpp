#include <iostream>
#include <string>
#include <cmath>

double solve_equation(double a, double b, double c) {
    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) {
        return NAN;
    }
    return (-b + sqrt(discriminant)) / (2 * a);
}

int main(int argc, char* argv[]) {
    if (argc != 4) {
        std::cerr << "Usage: " << argv[0] << " <a> <b> <c>" << std::endl;
        return 1;
    }
    
    double a = std::stod(argv[1]);
    double b = std::stod(argv[2]);
    double c = std::stod(argv[3]);
    
    double result = solve_equation(a, b, c);
    
    if (std::isnan(result)) {
        std::cerr << "No real roots" << std::endl;
        return 1;
    }
    
    std::cout << "Solution: " << result << std::endl;
    return 0;
}
