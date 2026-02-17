#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator {
public:
    // Constructor
    Calculator();

    // Arithmetic operations
    int add(int a, int b);
    int subtract(int a, int b);
    int multiply(int a, int b);
    double divide(int a, int b); // division returns a double

    // Destructor
    ~Calculator();
};

#endif // CALCULATOR_H
