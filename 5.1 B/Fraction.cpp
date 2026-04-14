#include "Fraction.h"
#include <stdexcept>

using namespace std;

// ?? Конструктор за замовчуванням
Fraction::Fraction() {
    integerPart = 0;
    fractionPart = 0;
}

// ?? Конструктор з параметрами
Fraction::Fraction(long integerPart, unsigned short fractionPart) {
    if (fractionPart > 9999) {
        throw invalid_argument("Дробова частина занадто велика!");
    }

    this->integerPart = integerPart;
    this->fractionPart = fractionPart;
}

// ?? Геттери
long Fraction::getIntegerPart() const {
    return integerPart;
}

unsigned short Fraction::getFractionPart() const {
    return fractionPart;
}

// ?? Сеттери з перевіркою
void Fraction::setIntegerPart(long value) {
    integerPart = value;
}

void Fraction::setFractionPart(unsigned short value) {
    if (value > 9999) {
        throw invalid_argument("Неправильна дробова частина!");
    }
    fractionPart = value;
}

// ?? Додавання
Fraction Fraction::add(const Fraction& other) const {
    long newInt = integerPart + other.integerPart;
    unsigned short newFrac = fractionPart + other.fractionPart;

    if (newFrac >= 10000) {
        newInt += 1;
        newFrac -= 10000;
    }

    return Fraction(newInt, newFrac);
}

// ?? Множення (просте наближення)
Fraction Fraction::multiply(const Fraction& other) const {
    double a = integerPart + fractionPart / 10000.0;
    double b = other.integerPart + other.fractionPart / 10000.0;

    double result = a * b;

    long newInt = (long)result;
    unsigned short newFrac = (unsigned short)((result - newInt) * 10000);

    return Fraction(newInt, newFrac);
}

// ?? Перевантаження +
Fraction Fraction::operator+(const Fraction& other) const {
    return add(other);
}

// ?? Перевантаження *
Fraction Fraction::operator*(const Fraction& other) const {
    return multiply(other);
}

// ?? Вивід
void Fraction::print() const {
    cout << integerPart << "." << fractionPart << endl;
}