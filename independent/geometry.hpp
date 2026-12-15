#ifndef GEOMETRY_HPP
#define GEOMETRY_HPP

#include <cmath>
#include <stdexcept>

const double PI = 3.14159265358979323846;

double circleArea(double radius, double pi_value = PI);
double rectangleArea(double width, double height);
double triangleArea(double a, double b, double c);

#endif