#ifndef PARABOLA_HPP
#define PARABOLA_HPP

#include "Function.hpp"
#include "exceptions.hpp"

class Parabola : public Function {
public:

	Parabola(double a, double b, double c):
		a_(a),
		b_(b),
		c_(c)
	{
		if (a_ == 0) {
			throw InvalidParabolaException();
		}
	}

	// to create y = x^2
	Parabola():
		a_(1),
		b_(0),
		c_(0)
	{ }

	~Parabola() override = default;

	double calculateValue(double x) const override;

	void calculateValueAndPrint(double x, std::ostream& os) const override;

	double findMin(double start, double stop) const override;

	double findMax(double start, double stop) const override;

	Function* integrate(double freeMember) const override;

	Function* differentiation() const override;

	void printInfo(std::ostream& os) const override;

	// получить абсциссу вершины параболы
	double getVertexX() const;

	double getCoefficientA() const;

	double getCoefficientB() const;

	double getFreeMemberC() const;


private:
	double a_;
	double b_;
	double c_;
};

#endif
