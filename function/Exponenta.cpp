#include "Exponenta.hpp"
#include <cmath>
#include <iostream>

double Exponenta::calculateValue(double x) const {
	return std::exp(x + a_) + b_;
}

void Exponenta::calculateValueAndPrint(double x, std::ostream& os) const {
	double value = calculateValue(x);
	os << value;
}

double Exponenta::findMin(double start, double stop) const {
	if (k_ > 0) {
		return start;
	}
	return stop;
}

double Exponenta::findMax(double start, double stop) const {
	if (k_ > 0) {
		return stop;
	}
	return start;
}

Function* Exponenta::integrate(double freeMember) const {
	if (b_ == 0) {
		return new Exponenta(k_, a_, freeMember);
	}
	// если b != 0 то неопредленный интеграл даст смешанную функцию (из экспоненты и линейной функции)
	throw std::runtime_error("Error: not implemented yet.");
}

Function* Exponenta::differentiation() const {
	return new Exponenta(k_, 0, 0);
}

void Exponenta::printInfo(std::ostream& os) const {
	os << "Exponenta: " << k_ << " * exp(x + " << a_ << " ) + " << b_;
}

double Exponenta::getCoefficientK() const {
	return k_;
}

double Exponenta::getCoefficientA() const {
	return a_;
}

double Exponenta::getCoefficientB() const {
	return b_;
}
