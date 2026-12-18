#include "power.h"
#include <stdexcept>

long long power_recursive(long long base, int exp) {
    if (exp == 0) return 1;
    if (exp < 0) throw std::invalid_argument("Ошибка: Отрицательная степень не поддерживается.");
    return base * power_recursive(base, exp - 1);
}

long long power_iterative(long long base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; ++i) result *= base;
    return result;
}