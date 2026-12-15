#include "geometry.hpp"

double circleArea(double radius, double pi_value) {
    if (radius < 0) throw std::invalid_argument("Радиус не может быть отрицательным");
    return pi_value * radius * radius;
}

double rectangleArea(double width, double height) {
    if (width < 0 || height < 0) throw std::invalid_argument("Стороны не могут быть отрицательными");
    return width * height;
}

double triangleArea(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) throw std::invalid_argument("Стороны должны быть > 0");
    if (a + b <= c || a + c <= b || b + c <= a)
        throw std::invalid_argument("Нарушено неравенство треугольника");
    double p = (a + b + c) / 2.0;
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}