#include <iostream>
#include "Exponenta.hpp"
#include "Parabola.hpp"
#include "Polynom.hpp"
#include "LinearFunction.hpp"
#include "Hiperbola.hpp"


void testParabola() {
    std::cout << "TEST PARABOLA\n\n";

	std::cout << "Create simple parabola p1:\n";
    Parabola p1(2.0, -3.0, 1.0);
    p1.printInfo(std::cout);
    std::cout << "\n\n";

    double x = 2.0;
    std::cout << "p1.calculateValue(" << x << ") = " << p1.calculateValue(x) << "\n\n";


    double vertexX = p1.getVertexX();
    std::cout << "Parabola p1's vertex-x = " << vertexX << ", vertex-y = " << p1.calculateValue(vertexX) << "\n\n";

    double start = 0.0;
	double stop = 1.0;
    std::cout << "p1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << p1.findMin(start, stop) << "\n\n";

    std::cout << "p1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << p1.findMax(start, stop) << "\n\n";

    start = 2.0;
	stop = 5.0;
	std::cout << "p1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << p1.findMin(start, stop) << "\n\n";

	std::cout << "p1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << p1.findMax(start, stop) << "\n\n";

    Function* diff = p1.differentiation();
    std::cout << "Derived function of p1:\n";
    diff->printInfo(std::cout);
	std::cout << "\n\n";
    delete diff;

    double freeMember = 5.0;
    Function* integral = p1.integrate(freeMember);
    std::cout << "\nIndefinite integral of p1 with free member  = " << freeMember << ":\n";
    integral->printInfo(std::cout);
	std::cout << "\n\n";
    delete integral;
}

void testLinearFunction() {
	std::cout << "TEST LINEAR FUNCTION\n\n";

	std::cout << "Create linear function l1:\n";
	LinearFunction l1(2.0, 1.0);  // y = 2x + 1
	l1.printInfo(std::cout);
	std::cout << "\n\n";

	double x = 3.0;
	std::cout << "l1.calculateValue(" << x << ") = " << l1.calculateValue(x) << "\n\n";

	double start = 0.0;
	double stop = 5.0;
	std::cout << "l1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << l1.findMin(start, stop) << "\n\n";

	std::cout << "l1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << l1.findMax(start, stop) << "\n\n";

	start = -3.0;
	stop = -1.0;
	std::cout << "l1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << l1.findMin(start, stop) << "\n\n";

	std::cout << "l1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << l1.findMax(start, stop) << "\n\n";

	Function* diff = l1.differentiation();
	std::cout << "Derived function of l1:\n";
	diff->printInfo(std::cout);
	std::cout << "\n\n";
	delete diff;

	double freeMember = 3.0;
	Function* integral = l1.integrate(freeMember);
	std::cout << "\nIndefinite integral of l1 with free member = " << freeMember << ":\n";
	integral->printInfo(std::cout);
	std::cout << "\n\n";
	delete integral;
}

void testHiperbola() {
	std::cout << "TEST HIPERBOLA\n\n";

	std::cout << "Create simple hiperbola h1:\n";
	Hiperbola h1(2.0, 1.0, 0.0);  // y = 2 / (x - 1) + 0
	h1.printInfo(std::cout);
	std::cout << "\n\n";

	double x = 2.0;
	std::cout << "h1.calculateValue(" << x << ") = " << h1.calculateValue(x) << "\n\n";

	double start = 2.0;
	double stop = 5.0;
	std::cout << "h1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << h1.findMin(start, stop) << "\n\n";

	std::cout << "h1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << h1.findMax(start, stop) << "\n\n";

	start = -3.0;
	stop = -1.0;
	std::cout << "h1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << "ExtremumInAsymptoteException() expected\n";
	try {
		std::cout << "xMin = " << h1.findMin(start, stop) << "\n\n";
	}
	catch (const ExtremumInAsymptoteException& e) {
		std::cout << e.what() << "\n\n";
	}

	std::cout << "h1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "ExtremumInAsymptoteException() expected\n";
	try {
		std::cout << "xMax = " << h1.findMax(start, stop) << "\n\n";
	}
	catch (const ExtremumInAsymptoteException& e) {
		std::cout << e.what() << "\n\n";
	}
}

void testExponenta() {
	std::cout << "TEST EXPONENTA\n\n";

	std::cout << "Create exponenta e1:\n";
	Exponenta e1(2.0, 1.0, 0.0);  // y = 2 * exp(x - 1) + 0
	e1.printInfo(std::cout);
	std::cout << "\n\n";

	double x = 2.0;
	std::cout << "e1.calculateValue(" << x << ") = " << e1.calculateValue(x) << "\n\n";

	double start = 0.0;
	double stop = 2.0;
	std::cout << "e1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << e1.findMin(start, stop) << "\n\n";

	std::cout << "e1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << e1.findMax(start, stop) << "\n\n";

	start = -2.0;
	stop = -1.0;
	std::cout << "e1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << e1.findMin(start, stop) << "\n\n";

	std::cout << "e1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << e1.findMax(start, stop) << "\n\n";

	Function* diff = e1.differentiation();
	std::cout << "Derived function of e1:\n";
	diff->printInfo(std::cout);
	std::cout << "\n\n";
	delete diff;

	double freeMember = 3.0;
	Function* integral = e1.integrate(freeMember);
	std::cout << "\nIndefinite integral of e1 with free member = " << freeMember << ":\n";
	integral->printInfo(std::cout);
	std::cout << "\n\n";
	delete integral;
}

void testPolynom() {
	std::cout << "TEST POLYNOM\n\n";

	std::cout << "Create polynom p1: 2x^3 - 3x^2 + x + 5\n";
	std::vector<double> coeffs = {2.0, -3.0, 1.0, 5.0};
	Polynom p1(coeffs);
	p1.printInfo(std::cout);
	std::cout << "\n\n";

	double x = 1.0;
	std::cout << "p1.calculateValue(" << x << ") = " << p1.calculateValue(x) << "\n\n";

	double start = 0.0;
	double stop = 2.0;
	std::cout << "p1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << p1.findMin(start, stop) << "\n\n";

	std::cout << "p1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << p1.findMax(start, stop) << "\n\n";

	start = -2.0;
	stop = -1.0;
	std::cout << "p1.findMin() from " << start << " to " << stop << ":\n";
	std::cout << " xMin = " << p1.findMin(start, stop) << "\n\n";

	std::cout << "p1.findMax() from " << start << " to " << stop << ":\n";
	std::cout << "xMax = " << p1.findMax(start, stop) << "\n\n";

	Function* diff = p1.differentiation();
	std::cout << "Derived function of p1:\n";
	diff->printInfo(std::cout);
	std::cout << "\n\n";
	delete diff;

	double freeMember = 2.0;
	Function* integral = p1.integrate(freeMember);
	std::cout << "\nIndefinite integral of p1 with free member = " << freeMember << ":\n";
	integral->printInfo(std::cout);
	std::cout << "\n\n";
	delete integral;

	std::cout << "Polynom degree: " << p1.getDegree() << "\n\n";
}

int main() {
    std::vector<Function*> functions;

    functions.push_back(new Parabola(2.0, -3.0, 1.0));
    functions.push_back(new LinearFunction(2.0, 1.0));
    functions.push_back(new Exponenta(2.0, 1.0, 0.0));
    
    functions.push_back(new Polynom({2.0, -3.0, 1.0, 5.0}));

    for (Function* f : functions) {
        f->printInfo(std::cout);
        std::cout << " ---\n";
        std::cout << "x=2.0: " << f->calculateValue(2.0) << "\n";
        
        Function* diff = f->differentiation();
        std::cout << "Derivative: ";
        diff->printInfo(std::cout);
        std::cout << "\n\n";
        
        delete diff; 
    }

    for (Function* f : functions) {
        delete f;
    }

    return 0;
}