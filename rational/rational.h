#ifndef RATIONAL_H
#define RATIONAL_H

#include <iostream>

class Rational {
private:
    long num; 
    long den; 

 
    void simplify(); 
    long gcd(long a, long b);

public:
    Rational();
    Rational(long n, long d);

    Rational operator+(const Rational& other) const;
    Rational operator-(const Rational& other) const;
    Rational operator*(const Rational& other) const;
    Rational operator/(const Rational& other) const;

    friend std::ostream& operator<<(std::ostream& out, const Rational& r);
};

#endif