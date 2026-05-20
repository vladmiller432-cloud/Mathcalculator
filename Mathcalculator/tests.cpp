#include "math_module.h"
#include <iostream>
#include <cmath>

void runTests() {
    std::cout << "\n🔍 [TEST] Запуск проверки модулей...\n";
    bool pass = true;

    try {
        if (MathModule::factorial(5) != 120) throw std::runtime_error("f");
        std::cout << " ✅ factorial(5) = 120\n";
    }
    catch (...) { pass = false; std::cout << " ❌ factorial() ошибка\n"; }

    try {
        double r = MathModule::calculate(10.0, 2.0, '/');
        if (std::abs(r - 5.0) > 1e-6) throw std::runtime_error("c");
        std::cout << " ✅ 10 / 2 = 5\n";
    }
    catch (...) { pass = false; std::cout << " ❌ calculate() ошибка\n"; }

    try {
        MathModule::calculate(5.0, 0.0, '/');
        std::cout << " ❌ Деление на ноль не перехвачено\n";
        pass = false;
    }
    catch (const std::runtime_error&) {
        std::cout << " ✅ Деление на ноль обработано корректно\n";
    }

    std::cout << (pass ? "🟢 [TEST] Все проверки пройдены.\n" : "🔴 [TEST] Обнаружены сбои.\n");
}