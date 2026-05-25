#include "Parabola.hpp"
#include <iostream>
#include <vector>
#include "Polynom.hpp"
#include "LinearFunction.hpp"

double Parabola::calculateValue(double x) const {
	return a_ * x * x + b_ * x + c_;
}

void Parabola::calculateValueAndPrint(double x, std::ostream& os) const {
	double value = calculateValue(x);
	os << value;
}

double Parabola::findMin(double start, double stop) const {
	double xVertex = getVertexX();
	if (a_ > 0) {
		if (xVertex > stop) {
			return stop;
		}
		if (xVertex < start) {
			return start;
		}
		return xVertex;
	}
	else {
		if (xVertex > stop) {
			return start;
		}
		if (xVertex < start) {
			return stop;
		}
		return xVertex;
	}
}

double Parabola::findMax(double start, double stop) const {
	double xVertex = getVertexX();
	if (a_ > 0) {
		if (xVertex > stop) {
			return start;
		}
		if (xVertex < start) {
			return stop;
		}
		return xVertex;
	}
	else {
		if (xVertex > stop) {
			return stop;
		}
		if (xVertex < start) {
			return start;
		}
		return xVertex;
	}
}

Function* Parabola::integrate(double freeMember) const {
	// полином степени 3 - имеет 4 коэффицента (включая свободный член при нулевой степени x)
	std::vector<double> vecCoefficients;
	vecCoefficients.resize(4);
	vecCoefficients[0] = a_ / 3;
	vecCoefficients[1] = b_ / 2;
	vecCoefficients[2] = c_;
	vecCoefficients[3] = freeMember;
	return new Polynom(vecCoefficients);
}

Function* Parabola::differentiation() const {
	return new LinearFunction(2 * a_, b_);
}

double Parabola::getVertexX() const {
	return (b_ * -1.0) / (2 * a_);
}

double Parabola::getCoefficientA() const {
	return a_;
}

double Parabola::getCoefficientB() const {
	return b_;
}

double Parabola::getFreeMemberC() const {
	return c_;
}

void Parabola::printInfo(std::ostream& os) const {
	os << "Parabola: " << a_ <<  " * x^2 + " << b_ << " * x + " << c_;
}
