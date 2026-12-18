#include "safe_input.h"
#include <iostream>
#include <fstream>
#include <limits>
#include <stdexcept>

std::ofstream log_file("log.txt");

int safe_input_int(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        log_file << "[INFO] Запрос ввода: " << prompt << std::endl;
        if (std::cin >> value) {
            log_file << "[SUCCESS] Введено: " << value << std::endl;
            return value;
        }
        else {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка: введите корректное целое число!\n";
            log_file << "[ERROR] Некорректный ввод (не число)" << std::endl;
        }
    }
}

double safe_divide(int a, int b) {
    if (b == 0) {
        log_file << "[ERROR] Попытка деления на ноль!" << std::endl;
        throw std::invalid_argument("Деление на ноль невозможно!");
    }
    double result = static_cast<double>(a) / b;
    log_file << "[SUCCESS] Деление " << a << " / " << b << " = " << result << std::endl;
    return result;
}