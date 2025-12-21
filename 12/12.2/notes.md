Properties of an expressiosns
- all expressions have a type and a value category

Type
- yk what it is
- must be determinable at compile time, whereas value of an expression may be detereminable in both compile-time and runtime

Value category
- indicates whether an expression resolves to a value, function or an object of some kind
- Prior to C++, there was only lvalue and rvalue
- In C++, glvalue, prvalue and xvalue were added to support move semantics

Lvalue and rvalue expressions
- lvalue -> evaluates to an identifiable object or function
    - ex. variable, function
- lvalues come are modifiable or non-modifiable
- rvalue -> not an lvalue, evaluate to a value
    - ex. literals (except C-style string literals), return values and operators that return by value
- rvalues aren't identifiable and must be used immediately, and only exist within scope of the expression in which they are used

Value categories and operators
- unless otherwise specified, operators expect their operands to be rvalues

Lvalue-to-rvalue conversion
- in cases where an rvalue is expected but an lvalue is provided, lvalue will undergo a conversion
- basically, lvalue is evaluated to produce its value, which is an rvalue

How to differentiate
- lvalue exprs are those that evaluate to functions or identifiable objects that persist beyond the end of the expr
- rvalue exprs are those that evaluate to values, including literals and temp objects that do not persist beyond the end of the expr
- can also write a program and have compiler tell us

#include <iostream>
#include <string>

// T& is an lvalue reference, so this overload will be preferred for lvalues
template <typename T>
constexpr bool is_lvalue(T&)
{
    return true;
}

// T&& is an rvalue reference, so this overload will be preferred for rvalues
template <typename T>
constexpr bool is_lvalue(T&&)
{
    return false;
}

// A helper macro (#expr prints whatever is passed in for expr as text)
#define PRINTVCAT(expr) { std::cout << #expr << " is an " << (is_lvalue(expr) ? "lvalue\n" : "rvalue\n"); }

int getint() { return 5; }

int main()
{
    PRINTVCAT(5);        // rvalue
    PRINTVCAT(getint()); // rvalue
    int x { 5 };
    PRINTVCAT(x);        // lvalue
    PRINTVCAT(std::string {"Hello"}); // rvalue
    PRINTVCAT("Hello");  // lvalue
    PRINTVCAT(++x);      // lvalue
    PRINTVCAT(x++);      // rvalue
}