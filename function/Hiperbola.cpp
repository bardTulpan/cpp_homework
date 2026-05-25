#include "Hiperbola.hpp"
#include <iostream>

double Hiperbola::calculateValue(double x) const {
	if ((x + a_) == 0) {
		throw DivisionByZeroException();
	}
	return k_ / (x + a_) + b_;
}

void Hiperbola::calculateValueAndPrint(double x, std::ostream &os) const {
	double value = calculateValue(x);
	os << value;
}

double Hiperbola::findMin(double start, double stop) const {
	double xVertex = a_ * -1;
	if (xVertex < start) {
		if (k_ > 0) {
			return stop;
		}
		else {
			return start;
		}
	}
	if (xVertex > stop) {
		if (k_ > 0) {
			return stop;
		}
		else {
			return start;
		}
	}
	throw ExtremumInAsymptoteException();
}

double Hiperbola::findMax(double start, double stop) const {
	double xVertex = a_ * -1;
	if (xVertex < start) {
		if (k_ > 0) {
			return start;
		}
		else {
			return stop;
		}
	}
	if (xVertex > stop) {
		if (k_ > 0) {
			return start;
		}
		else {
			return stop;
		}
	}
	throw ExtremumInAsymptoteException();
}

Function* Hiperbola::integrate(double freeMember) const {
	throw std::runtime_error("Error: not implemented yet.");
}

Function* Hiperbola::differentiation() const {
	throw std::runtime_error("Error: not implemented yet.");
}

void Hiperbola::printInfo(std::ostream &os) const {
	os << "Hiperbola: " << k_ << " / (x + " << a_ << ") + " << b_;
}
