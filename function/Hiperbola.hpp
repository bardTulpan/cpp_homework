#ifndef HIPERBOLA_HPP
#define HIPERBOLA_HPP

#include "Function.hpp"
#include "exceptions.hpp"

class Hiperbola : public Function {
public:

	Hiperbola(double k, double a, double b):
		k_(k),
		a_(a),
		b_(b)
	{
		if (k == 0) {
			throw InvalidHiperbolaException();
		}
	}

	Hiperbola():
		k_(1),
		a_(0),
		b_(0)
	{

	}

	~Hiperbola() override = default;

	double calculateValue(double x) const override;

	void calculateValueAndPrint(double x, std::ostream &os) const override;

	double findMin(double start, double stop) const override;

	double findMax(double start, double stop) const override;

	Function* integrate(double freeMember) const override;

	Function* differentiation() const override;

	void printInfo(std::ostream &os) const override;

private:
	double k_;
	double a_;
	double b_;

};

#endif
