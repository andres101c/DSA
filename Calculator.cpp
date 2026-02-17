#include "Calculator.h"
#include <stdexcept> // for exception handling

// Constructor
Calculator::Calculator() {}

// Add two numbers
int Calculator::add(int a, int b) {
    return a + b;
}

// Subtract two numbers
int Calculator::subtract(int a, int b) {
    return a - b;
}

// Multiply two numbers
int Calculator::multiply(int a, int b) {
    return a * b;
}

// Divide two numbers
double Calculator::divide(int a, int b) {
    if (b == 0) {
        throw std::invalid_argument("Division by zero is not allowed.");
    }
    return static_cast<double>(a) / b;
}

// Destructor
Calculator::~Calculator() {}
