#include <iostream>

int main()
{
    // literals are fixed values injected directly into source code
    // literal constants values cannot be changed
    // literal constants are accessed directly, variables are fetched from a location in memory
    // on execution, literals are placed directly onto the program and are fixed,
    // whereas variables in memory can be changed while executable is runnning

    // number of operands an operator takes is called its arity
    // unary: operator-
    // binrary: operator+, <<, >>
    // ternary: conditional operator
    // nullary: none

    // arithmetic operators do in PEDMAS order
    
    // most operators just return a value, some like throw, delete, don't
    // some operators have additional behaviours called a side effect
    // side effect is an observable effect beyond a return value

    /* operators used primarily for side effect tend to return
    their left operand
    opeartor=, operator<<
    */
    // std::cout << "I am an literal\n";

    // in general programming, an expression is a sequence of
    // literals, operators, functions, variables that calculate a value
    // the process of executing an expression is called evaluation
    std::cout << 3 + 4 - 5 << '\n';

    return 0;
}