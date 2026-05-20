#include <iostream>
#include <iomanip>
#include <locale>
#include <exception>
#include "utils.h"
#include "math_module.h"

// Объявление функции из tests.cpp
extern void runTests();

void showMenu() {
    std::cout << "\n╔══════════════════════════════════════╗\n";
    std::cout << "║   УЧЕБНАЯ ПРАКТИКА: ПМ.02 / ПМ.03    ║\n";
    std::cout << "╚══════════════════════════════════════╝\n";
    std::cout << "1. Проверка чётности числа\n";
    std::cout << "2. Вычисление факториала (0-12)\n";
    std::cout << "3. Калькулятор (+, -, *, /)\n";
    std::cout << "4. Запуск автотестов\n";
    std::cout << "0. Выход\n";
}

int main() {
    setlocale(LC_ALL, "Russian");
    std::cout << "🚀 Инициализация модулей...\n";

    int choice;
    do {
        showMenu();
        choice = getValidInput<int>("Ваш выбор: ");

        try {
            switch (choice) {
            case 1: {
                int num = getValidInput<int>("Введите число: ");
                std::cout << (num % 2 == 0 ? "✅ Чётное" : "🔹 Нечётное") << "\n";
                break;
            }
            case 2: {
                int n = getValidInput<int>("Введите число (0-12): ");
                std::cout << n << "! = " << MathModule::factorial(n) << "\n";
                break;
            }
            case 3: {
                double a = getValidInput<double>("Первое число: ");
                char op = getValidInput<char>("Операция (+ - * /): ");
                double b = getValidInput<double>("Второе число: ");
                std::cout << std::fixed << std::setprecision(2);
                std::cout << "Результат: " << MathModule::calculate(a, b, op) << "\n";
                break;
            }
            case 4: runTests(); break;
            case 0: std::cout << "👋 Завершение работы.\n"; break;
            default: std::cerr << "⚠ Неверный пункт меню.\n";
            }
        }
        catch (const std::exception& e) {
            std::cerr << "❌ Ошибка: " << e.what() << "\n";
        }
    } while (choice != 0);

    return 0;
}