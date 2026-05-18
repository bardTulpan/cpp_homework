#ifndef RATIONAL_H
#define RATIONAL_H

#include <iostream>

class Rational {
private:
    long num; // числитель
    long den; // знаменатель

    // дополнительные функции
    void simplify(); 
    long gcd(long a, long b);

public:
    Rational();
    Rational(long n, long d);

    Rational operator+(const Rational& other) const;
    Rational operator-(const Rational& other) const;
    Rational operator*(const Rational& other) const;
    Rational operator/(const Rational& other) const;

    // вывод
    friend std::ostream& operator<<(std::ostream& out, const Rational& r);
};

#endif