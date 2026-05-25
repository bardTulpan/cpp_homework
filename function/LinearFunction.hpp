#ifndef LINEAR_FUNCTION_HPP
#define LINEAR_FUNCTION_HPP

#include "Function.hpp"
#include "exceptions.hpp"

class LinearFunction : public Function {
public:

	LinearFunction(double k, double b):
		k_(k),
		b_(b)
	{

	}

	LinearFunction():
		k_(1),
		b_(0)
	{ }

	double calculateValue(double x) const override;

	void calculateValueAndPrint(double x, std::ostream& os) const override;


	double findMin(double start, double stop) const override;

	double findMax(double start, double stop) const override;

	Function * integrate(double freeMember) const override;

	Function * differentiation() const override;

	void printInfo(std::ostream& os) const override;

	double getCoefficientK() const;

	double getCoefficientB() const;

private:
	double k_;
	double b_;
};

#endif
