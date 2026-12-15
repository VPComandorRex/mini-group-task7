#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <chrono>
#include <cmath>
#include "geometry.hpp"

long long powerRecursive(long long base, int exp) {
    if (exp == 0) return 1;
    if (exp < 0) throw std::invalid_argument("Отрицательная степень не поддерживается");
    if (exp % 2 == 0) {
        long long half = powerRecursive(base, exp / 2);
        return half * half;
    }
    return base * powerRecursive(base, exp - 1);
}

long long powerIterative(long long base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; ++i) result *= base;
    return result;
}

std::unordered_map<int, long long> fib_cache;

long long fibonacciMemo(int n) {
    if (n <= 1) return n;
    auto it = fib_cache.find(n);
    if (it != fib_cache.end()) return it->second;
    fib_cache[n] = fibonacciMemo(n - 1) + fibonacciMemo(n - 2);
    return fib_cache[n];
}

int main() {
    int choice;
    do {
        std::cout << "\n--- МЕНЮ ---\n";
        std::cout << "1. Площадь круга\n";
        std::cout << "2. Площадь прямоугольника\n";
        std::cout << "3. Площадь треугольника\n";
        std::cout << "4. Возведение в степень\n";
        std::cout << "5. Числа Фибоначчи (мемоизация)\n";
        std::cout << "6. Сортировка строк (лямбда)\n";
        std::cout << "0. Выход\n";
        std::cout << "Выбор: ";
        std::cin >> choice;

        try {
            if (choice == 1) {
                double r;
                std::cout << "Радиус: ";
                std::cin >> r;
                std::cout << "Площадь: " << circleArea(r) << "\n";
            } else if (choice == 2) {
                double w, h;
                std::cout << "Ширина и высота: ";
                std::cin >> w >> h;
                std::cout << "Площадь: " << rectangleArea(w, h) << "\n";
            } else if (choice == 3) {
                double a, b, c;
                std::cout << "Стороны a b c: ";
                std::cin >> a >> b >> c;
                std::cout << "Площадь: " << triangleArea(a, b, c) << "\n";
            } else if (choice == 4) {
                long long base;
                int exp;
                std::cout << "База и степень: ";
                std::cin >> base >> exp;

                auto t1 = std::chrono::high_resolution_clock::now();
                long long rrec = powerRecursive(base, exp);
                auto t2 = std::chrono::high_resolution_clock::now();
                long long riter = powerIterative(base, exp);
                auto t3 = std::chrono::high_resolution_clock::now();

                auto drec = std::chrono::duration_cast<std::chrono::nanoseconds>(t2 - t1).count();
                auto diter = std::chrono::duration_cast<std::chrono::nanoseconds>(t3 - t2).count();

                std::cout << "Рекурсия: " << rrec << " (" << drec << " нс)\n";
                std::cout << "Итерация: " << riter << " (" << diter << " нс)\n";
                std::cout << "std::pow: " << std::pow(base, exp) << "\n";
            } else if (choice == 5) {
                int n;
                std::cout << "Введите N: ";
                std::cin >> n;
                std::cout << "Fib(" << n << ") = " << fibonacciMemo(n) << "\n";
            } else if (choice == 6) {
                std::vector<std::string> words = {"яблоко", "груша", "апельсин", "киви", "банан"};
                std::sort(words.begin(), words.end(), [](const std::string& a, const std::string& b) {
                    if (a.length() != b.length()) return a.length() < b.length();
                    return a < b;
                });
                std::cout << "Отсортировано: ";
                for (const auto& w : words) std::cout << w << " ";
                std::cout << "\n";
            }
        } catch (const std::exception& e) {
            std::cerr << "Ошибка: " << e.what() << "\n";
        }
    } while (choice != 0);

    return 0;
}