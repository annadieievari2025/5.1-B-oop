#include <iostream>
#include "Fraction.h"

using namespace std;

int main() {
    try {
        Fraction f1(2, 5000);
        Fraction f2(3, 7500);

        cout << "Число 1: ";
        f1.print();

        cout << "Число 2: ";
        f2.print();

        // ?? Додавання
        Fraction sum = f1 + f2;
        cout << "Сума: ";
        sum.print();

        // ?? Множення
        Fraction mul = f1 * f2;
        cout << "Добуток: ";
        mul.print();

        // ?? Перевірка винятку
        Fraction bad(1, 20000); // викличе помилку

    }
    catch (exception& e) {
        cout << "Помилка: " << e.what() << endl;
    }

    return 0;
}