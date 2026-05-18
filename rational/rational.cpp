#include "rational.h"
#include <cmath>

Rational::Rational() : num(0), den(1) {}

Rational::Rational(long n, long d) {
    num = n;
    den = d;
    if (den == 0) den = 1; // защита от деления на 0
    simplify();
}

long Rational::gcd(long a, long b) {
    a = std::abs(a);
    b = std::abs(b);
    while (a > 0 && b > 0) {
        if (a > b) a %= b;
        else b %= a;
    }
    return a + b;
}

// сокащаем дробь
void Rational::simplify() {
    if (num == 0) {
        den = 1;
        return;
    }
    long common = gcd(num, den);
    num /= common;
    den /= common;
    
    // Переносим минус в числитель, если он в знаменателе
    if (den < 0) {
        num = -num;
        den = -den;
    }
}

// Сложение: a/b + c/d = (ad + cb) / bd
Rational Rational::operator+(const Rational& other) const {
    return Rational(num * other.den + other.num * den, den * other.den);
}

// Вычитание
Rational Rational::operator-(const Rational& other) const {
    return Rational(num * other.den - other.num * den, den * other.den);
}

// Умножение
Rational Rational::operator*(const Rational& other) const {
    return Rational(num * other.num, den * other.den);
}

// Деление
Rational Rational::operator/(const Rational& other) const {
    return Rational(num * other.den, den * other.num);
}

std::ostream& operator<<(std::ostream& out, const Rational& r) {
    if (r.den == 1) out << r.num;
    else out << r.num << "/" << r.den;
    return out;
}