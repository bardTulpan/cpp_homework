#include "Polynom.hpp"
#include <cmath>
#include <iostream>
#include "Parabola.hpp"

double Polynom::calculateValue(double x) const {
	double result = 0;
	for (int i = 0; i < vecCoefficients_.size(); ++i) {
		result += std::pow(x, i) * vecCoefficients_[i];
	}
	return result;
}

void Polynom::calculateValueAndPrint(double x, std::ostream &os) const {
	double value = calculateValue(x);
	os << value;
}

double Polynom::findMin(double start, double stop) const {
	double step = (stop - start) / 100.0;

	double x = start;
	double minValue = std::numeric_limits<double>::max();
	double minX = start;
	while (x <= stop) {
		double value = calculateValue(x);
		if (value < minValue) {
			minValue = value;
			minX = x;
		}
		x += step;
	}
	return minX;
}

double Polynom::findMax(double start, double stop) const {
	double step = (stop - start) / 100.0;

	double x = start;
	double maxValue = std::numeric_limits<double>::min();
	double maxX = start;
	while (x <= stop) {
		double value = calculateValue(x);
		if (value > maxValue) {
			maxValue = value;
			maxX = x;
		}
		x += step;
	}
	return maxX;
}

Function* Polynom::integrate(double freeMember) const {
	std::vector<double> vecNewCoeff(getDegree()+2);

	for (int i = 0; i < vecCoefficients_.size(); ++i) {
		vecNewCoeff[i] = (vecCoefficients_[i] / (vecCoefficients_.size() - i));
	}

	vecNewCoeff[vecNewCoeff.size()-1] = freeMember;
	return new Polynom(vecNewCoeff);
}

Function* Polynom::differentiation() const {
	if (getDegree() == 3) {
		return new Parabola(3 * vecCoefficients_[0], 2 * vecCoefficients_[1], vecCoefficients_[2]);
	}

	std::vector<double> vecNewCoeff(getDegree());

	for (int i = 0; i < getDegree(); i++) {
		vecNewCoeff[i] = (getDegree() - i) * vecCoefficients_[i];
	}
	return new Polynom(vecNewCoeff);
}

void Polynom::printInfo(std::ostream &os) const {
	os << "Polynom: ";
	for (int i = 0; i < vecCoefficients_.size(); ++i) {
		os << vecCoefficients_[i] << " * x^" << (getDegree() - i);
		if (i + 1 < vecCoefficients_.size()) {
			os << " + ";
		}
	}
}

int Polynom::getDegree() const {
	return vecCoefficients_.size() - 1;
}
