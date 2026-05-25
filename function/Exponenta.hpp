#ifndef EXPONENTA_HPP
#define EXPONENTA_HPP

#include "Function.hpp"
#include "exceptions.hpp"

class Exponenta : public Function {
public:

	Exponenta(double k, double a, double b):
		k_(k),
		a_(a),
		b_(b)
	{
		if (k_ == 0) {
			throw InvalidParabolaException();
		}
	}

	Exponenta():
		k_(1),
		a_(0),
		b_(0)
	{ }

	~Exponenta() override = default;

	double calculateValue(double x) const override;

	void calculateValueAndPrint(double x, std::ostream& os) const override;


	double findMin(double start, double stop) const override;

	double findMax(double start, double stop) const override;

	Function* integrate(double freeMember) const override;

	Function* differentiation() const override;

	void printInfo(std::ostream& os) const override;

	double getCoefficientK() const;

	double getCoefficientA() const;

	double getCoefficientB() const;

private:
	double k_;
	double a_;
	double b_;
};

#endif
