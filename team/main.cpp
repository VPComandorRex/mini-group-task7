#include <iostream>
#include <exception>
#include "safe_input.h"
#include <windows.h>
 

extern std::ofstream log_file;

int main() {
    SetConsoleOutputCP(65001);
    if (!log_file.is_open()) {
        std::cerr << "Не удалось открыть файл лога!" << std::endl;
        return 1;
    }

    log_file << "=== НАЧАЛО РАБОТЫ ПРОГРАММЫ ===" << std::endl;
    std::cout << "=== Программа безопасного ввода и логирования ===\n";

    try {
        int a = safe_input_int("Введите делимое (целое число): ");
        int b = safe_input_int("Введите делитель (целое число): ");

        double result = safe_divide(a, b);
        std::cout << "Результат: " << result << "\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Исключение: " << e.what() << "\n";
    }

    log_file << "=== КОНЕЦ РАБОТЫ ПРОГРАММЫ ===" << std::endl;
    log_file.close();

    std::cout << "Проверьте файл log.txt для просмотра истории.\n";
    return 0;
}