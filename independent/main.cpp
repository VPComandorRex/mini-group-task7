#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <chrono>
#include <cmath>
#include <stdexcept>

#include "geometry.h"
#include "power.h"
#include "fib.h"
#include <windows.h>



void show_menu() {
    std::cout << "\n--- МЕНЮ ---\n";
    std::cout << "1. Площадь круга\n";
    std::cout << "2. Площадь прямоугольника\n";
    std::cout << "3. Площадь треугольника\n";
    std::cout << "4. Рекурсивная степень\n";
    std::cout << "5. Сравнение рекурсии и итерации\n";
    std::cout << "6. Фибоначчи (мемоизация)\n";
    std::cout << "7. Сортировка строк (лямбда)\n";
    std::cout << "0. Выход\n";
    std::cout << "Выбор: ";
}

int main() {
    SetConsoleOutputCP(65001);
    int choice;
    do {
        show_menu();
        std::cin >> choice;
        try {
            if (choice == 1) {
                double r;
                std::cout << "Введите радиус: ";
                std::cin >> r;
                std::cout << "Площадь: " << circle_area(r) << "\n";
            }
            else if (choice == 2) {
                double w, h;
                std::cout << "Введите ширину и высоту: ";
                std::cin >> w >> h;
                std::cout << "Площадь: " << rectangle_area(w, h) << "\n";
            }
            else if (choice == 3) {
                double a, b, c;
                std::cout << "Введите стороны треугольника: ";
                std::cin >> a >> b >> c;
                std::cout << "Площадь: " << triangle_area(a, b, c) << "\n";
            }
            else if (choice == 4) {
                long long base;
                int exp;
                std::cout << "Введите основание и степень: ";
                std::cin >> base >> exp;
                std::cout << "Результат: " << power_recursive(base, exp) << "\n";
            }
            else if (choice == 5) {
                std::cout << "Сравнение (base=2, exp=25):\n";

                auto start = std::chrono::high_resolution_clock::now();
                long long res_rec = power_recursive(2, 25);
                auto end = std::chrono::high_resolution_clock::now();
                std::cout << "Рекурсия: " << res_rec << " (время: "
                    << std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count() << " нс)\n";

                start = std::chrono::high_resolution_clock::now();
                long long res_iter = power_iterative(2, 25);
                end = std::chrono::high_resolution_clock::now();
                std::cout << "Итерация: " << res_iter << " (время: "
                    << std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count() << " нс)\n";
            }
            else if (choice == 6) {
                int n;
                std::cout << "Введите n для Фибоначчи: ";
                std::cin >> n;
                std::map<int, long long> memo;
                std::cout << "F(" << n << ") = " << fib_memo(n, memo) << "\n";
            }
            else if (choice == 7) {
                std::vector<std::string> words = { "яблоко", "кот", "собака", "дом", "автомобиль", "лес" };
                std::cout << "До сортировки: ";
                for (const auto& w : words) std::cout << w << " ";
                std::cout << "\n";

                std::sort(words.begin(), words.end(), [](const std::string& a, const std::string& b) {
                    if (a.length() != b.length()) return a.length() < b.length();
                    return a < b;
                    });
                std::cout << "После сортировки: ";
                for (const auto& w : words) std::cout << w << " ";
                std::cout << "\n";
            }
        }
        catch (const std::exception& e) {
            std::cerr << e.what() << "\n";
        }
    } while (choice != 0);
    return 0;
}