#include "math_module.h"
#include <cmath>
#include <stdexcept>

long long MathModule::factorial(int n) {
    if (n < 0 || n > 12)
        throw std::invalid_argument("Факториал допустим только для 0..12");
    long long res = 1;
    for (int i = 2; i <= n; ++i) res *= i;
    return res;
}

double MathModule::calculate(double a, double b, char op) {
    switch (op) {
    case '+': return a + b;
    case '-': return a - b;
    case '*': return a * b;
    case '/':
        if (std::abs(b) < 1e-9)
            throw std::runtime_error("Деление на ноль недопустимо!");
        return a / b;
    default: throw std::invalid_argument("Неподдерживаемая операция");
    }
}