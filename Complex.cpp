#include "Complex.h"

Complex::Complex() : Pair() {}
Complex::Complex(double x, double y) : Pair(x, y) {}
Complex::Complex(const std::string& str) : Pair(str) {}

Complex Complex::add(const Complex& other) const {
    return Complex(getFirst() + other.getFirst(), getSecond() + other.getSecond());
}

Complex Complex::mul(const Complex& other) const {
    double x1 = getFirst(), y1 = getSecond();
    double x2 = other.getFirst(), y2 = other.getSecond();
    // Формула: (x1*x2 - y1*y2, x1*y2 + x2*y1)
    return Complex(x1 * x2 - y1 * y2, x1 * y2 + x2 * y1);
}

bool Complex::equ(const Complex& other) const {
    return (Pair)(*this) == (Pair)other; // Використовуємо дружній оператор базового класу
}

Complex makeComplex(double x, double y) {
    try {
        return Complex(x, y);
    }
    catch (const MyException& e) {
        std::cerr << "Fatal creation error: " << e.getMsg() << std::endl;
        exit(1); // Жорстке завершення за вимогою 1.3
    }
}