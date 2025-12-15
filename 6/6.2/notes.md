Unary arithmetic
- + returns value of itself
- - flips sign

Binary arithmetic
- +, -, *, /, %
- if either operands are floating point values, division operator performs floating point division, both are integers -> integr division

static_cast<> to do floating point div with integers
- how to divide two integers w/o losing the fraction
- static_cast<double>(x) one of them

Dividing by 0 and 0.0
- undefined behaviour

Arithmetic assignment operators
- +=, -=, *=, /=, %=

Modifying and nonmodifying operators
- an operator that can modify the value of one of its operands is informallly a modifying operator, (most operators)
- two categories of built-in operators do modify their left operand
    - assignment operators: =, arithmetic, bitwise
    - increment and decrement operators