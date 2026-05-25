#ifndef FUNCTION_EXCEPTIONS_HPP
#define FUNCTION_EXCEPTIONS_HPP

#include <stdexcept>

class InvalidParabolaException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: porabola-coefficient a cannot be zero.";
	}
};

class InvalidHiperbolaException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: hiperbola-coefficient k cannot be zero.";
	}
};

class ExtremumInAsymptoteException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: unable to find xMin or xMax (extremum) because of it is in asymptote.";
	}
};

class InvalidLinearFunctionException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: linear-coefficient k cannot be zero.";
	}
};

class DivisionByZeroException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: division by zero.";
	}
};

class PolynomVectorExhaustiveException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: polynom coefficients-vector cannot contain 0 values. You need to remove useless zeros from vector.";
	}
};

class PolynomTooSimpleException : public std::exception {
public:
	const char * what() const noexcept override {
		return "Error: unable to create polynom of degree 0-2. Use Parabola or LinearFunction instead.";
	}
};

#endif
