#include <iostream>
#include "Complex.h"

int main() {
    try {
        // Використання makeComplex (1.3)
        Complex c1 = makeComplex(5, 2);

        // Використання ініціалізації рядком (Завдання D)
        Complex c2("3.5 4.1");

        std::cout << "Complex 1: " << c1 << std::endl;
        std::cout << "Complex 2: " << c2 << std::endl;

        // Методи варіанту 26
        Complex sum = c1.add(c2);
        Complex product = c1.mul(c2);

        std::cout << "Sum: " << sum << std::endl;
        std::cout << "Product: " << product << std::endl;
        std::cout << "Equ: " << (c1.equ(c2) ? "Yes" : "No") << std::endl;

        // Перевірка дружніх операторів порівняння (3.3B)
        if (c1 > c2) std::cout << "c1 is greater than c2" << std::endl;
        if (c1 != c2) std::cout << "c1 and c2 are not equal" << std::endl;

        // Тест винятку
        std::cout << "\nAttempting invalid input..." << std::endl;
        c1.setFirst(-5000); // Це кине InvalidArgumentException

    }
    catch (const MyException& e) {
        std::cerr << "CAUGHT: " << e.getMsg() << std::endl;
    }
    catch (...) {
        std::cerr << "Unknown error!" << std::endl;
    }

    return 0;
}