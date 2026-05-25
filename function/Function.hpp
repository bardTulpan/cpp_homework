#ifndef FUNCTION_HPP
#define FUNCTION_HPP

#include <iosfwd>

class Function {
public:
	virtual ~Function() = default;

	virtual double calculateValue(double x) const = 0;

	virtual void calculateValueAndPrint(double x, std::ostream& os) const = 0;

	virtual double findMin(double start, double stop) const = 0;

	virtual double findMax(double start, double stop) const = 0;

	virtual Function* integrate(double freeMember) const = 0;

	virtual Function* differentiation() const = 0;

	virtual void printInfo(std::ostream& os) const = 0;
};

#endif
