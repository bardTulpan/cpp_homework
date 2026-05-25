#include "LinearFunction.hpp"

#include <iostream>

#include "Parabola.hpp"

double LinearFunction::calculateValue(double x) const {
	return k_ * x + b_;
}

void LinearFunction::calculateValueAndPrint(double x, std::ostream& os) const {
	double value = calculateValue(x);
	os << value;
}


double LinearFunction::findMin(double start, double stop) const {
	if (k_ > 0) {
		return start;
	}
	return stop;
}

double LinearFunction::findMax(double start, double stop) const {
	if (k_ > 0) {
		return stop;
	}
	return start;
}

Function* LinearFunction::integrate(double freeMember) const {
	return new Parabola(k_ / 2, b_, freeMember);
}

Function* LinearFunction::differentiation() const {
	return new LinearFunction(0, k_);
}

void LinearFunction::printInfo(std::ostream& os) const {
	os << "Linear function: " << k_ << " * x + " << b_;
}

double LinearFunction::getCoefficientK() const {
	return k_;
}

double LinearFunction::getCoefficientB() const {
	return b_;
}
