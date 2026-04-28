#pragma once
#include "Pair.h"

class Complex : public Pair {
public:
    Complex();
    Complex(double x, double y);
    Complex(const std::string& str);

    // Методи варіанту 26 (Лабораторна 1.3)
    Complex add(const Complex& other) const;
    Complex mul(const Complex& other) const;
    bool equ(const Complex& other) const;
};

// ЗОВНІШНЯ ФУНКЦІЯ (Завдання 1.3)
Complex makeComplex(double x, double y);