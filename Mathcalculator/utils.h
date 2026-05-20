#pragma once
#include <iostream>
#include <limits>
#include <string>

// Шаблон безопасного ввода (должен быть в .h из-за template)
template<typename T>
T getValidInput(const std::string& prompt) {
    T value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cerr << "⚠ Ошибка: введите корректное число!\n";
    }
}