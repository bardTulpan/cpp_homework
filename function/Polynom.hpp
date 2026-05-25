#ifndef POLYNOM_HPP
#define POLYNOM_HPP

#include "Function.hpp"
#include <vector>
#include "exceptions.hpp"

class Polynom : public Function {
public:

	explicit Polynom(const std::vector<double>& vecCoefficients) {
		if (vecCoefficients.size() < 4) {
			throw PolynomTooSimpleException();
		}
		if (vecCoefficients[0] == 0) {
			throw PolynomVectorExhaustiveException();
		}
		vecCoefficients_ = vecCoefficients;
	}

	~Polynom() override = default;

	double calculateValue(double x) const override;

	void calculateValueAndPrint(double x, std::ostream &os) const override;

	double findMin(double start, double stop) const override;

	double findMax(double start, double stop) const override;

	Function* integrate(double freeMember) const override;

	Function* differentiation() const override;

	void printInfo(std::ostream &os) const override;

	int getDegree() const;

private:
	std::vector<double> vecCoefficients_;

};
#endif
