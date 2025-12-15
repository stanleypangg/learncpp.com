Incrementing and decrementing variables
- prefix increment/decrement, then return x
- postfix temporary copy x, then increment/decrement x and return copy, then temporary copy is discarded

Prefix
- expression evaluates to value of the operand

Postfix
- Copy of operand is evaluatied
- x++ -> evaluates to value of x (copy), x is incremented (x = x + 1)

Best practice
- prefix prefix, more performant + less likely to cause surprises

Side effect
- a func or expr has a side effect if it has some observable effect beyond producing a return value

x = 5; // the assignment operator has side effect of changing value of x
++x; // operator++ has side effect of incrementing x
std::cout << x; // operator<< has side effect of modifying the state of the console

Side effects can caause order of evaluation issues

#include <iostream>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    int x { 5 };
    int value{ add(x, ++x) }; // undefined behavior: is this 5 + 6, or 6 + 6?
    // It depends on what order your compiler evaluates the function arguments in

    std::cout << value << '\n'; // value could be 11 or 12, depending on how the above line evaluates!

    return 0;
}

- C++ standard does not define these things so that compilers can do whatever is most natural given an architecture

Sequencing of side effects
- C++ does not define the order of evaluation for function arguments or the operands of operators.
- Don’t use a variable that has a side effect applied to it more than once in a given statement. If you do, the result may be undefined.

- One exception is for simple assignment expressions such as x = x + y (which is essentially equivalent to x += y).