#include <iostream>
#include <vector>
#include "Exponenta.hpp"
#include "Parabola.hpp"
#include "Polynom.hpp"
#include "LinearFunction.hpp"
#include "Hiperbola.hpp"

void runAllTests(const std::vector<Function*>& functions);
void cleanup(std::vector<Function*>& functions);

int main() {
    std::vector<Function*> functions;
    functions.push_back(new Parabola(2.0, -3.0, 1.0));
    functions.push_back(new LinearFunction(2.0, 1.0));
    functions.push_back(new Exponenta(2.0, 1.0, 0.0));
    functions.push_back(new Polynom({2.0, -3.0, 1.0, 5.0}));

    runAllTests(functions);
    cleanup(functions);

    return 0;
}

void runAllTests(const std::vector<Function*>& functions) {
    for (Function* f : functions) {
        f->printInfo(std::cout);
        std::cout << "x=2.0: " << f->calculateValue(2.0) << "\n";
        
        Function* diff = f->differentiation();
        std::cout << "Derivative: ";
        diff->printInfo(std::cout);
        std::cout << "\n\n";
        
        delete diff; 
    }
}

void cleanup(std::vector<Function*>& functions) {
    for (Function* f : functions) {
        delete f;
    }
    functions.clear();
}