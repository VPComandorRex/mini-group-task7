#include "geometry.h"
#include <cmath>
#include <stdexcept>

double circle_area(double r, double pi) {
    if (r < 0) throw std::invalid_argument("Ошибка: Радиус не может быть отрицательным!");
    return pi * r * r;
}

double rectangle_area(double w, double h) {
    if (w < 0 || h < 0) throw std::invalid_argument("Ошибка: Стороны не могут быть отрицательными!");
    return w * h;
}

double triangle_area(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) throw std::invalid_argument("Ошибка: Стороны должны быть больше нуля!");
    if (a + b <= c || a + c <= b || b + c <= a)
        throw std::invalid_argument("Ошибка: Треугольник с такими сторонами не существует!");
    double p = (a + b + c) / 2.0;
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}