#pragma once
#include <iostream>

class Fraction {
private:
    long integerPart;          // ціла частина (зі знаком)
    unsigned short fractionPart; // дробова частина (без знаку)

public:
    Fraction();
    Fraction(long integerPart, unsigned short fractionPart);

    long getIntegerPart() const;
    unsigned short getFractionPart() const;

    void setIntegerPart(long value);
    void setFractionPart(unsigned short value);

    Fraction add(const Fraction& other) const;
    Fraction multiply(const Fraction& other) const;

    Fraction operator+(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;

    void print() const;
};