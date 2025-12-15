- <<, >>, ~, &, |, ^
- bitwise operators are defined for integral types and std::bitset
- avoid using bitwise operators w/signed integral operands, (implementation-defined results prior to C++20)

Bitwise shift left and right
- bits shifted off of each end of the bit sequence are lost forever
- bit-shifting in C++ is endian-agnostic, left is always towards most sig bit, right shift to least

Differentiating shift and input/output
- how does operator<< know to shift bits or output
- type of operands decides
- if left is integral, bitshifting
- if left is output stream object, do output
- same applies for operator>>

Bitwise NOT
- flips all bits
- number of bits in bit sequence also factors into result

Bitwise OR and AND and XOR
- applies to each pair of bits
- same logic

Butwuse assignment operators
- <<=, >>=, &=, |=, ^=
- there is no bitwise NOT assignment operator b/c other bitwise operators are binary, but bitwise NOT is unary

Bitwise operators perform integral promotino on smaller integral types
- if operand(s) of a bitwise operator are an integral type smaller than int, operands will be promoted (converted) to int or unsigned int, and result returned will also be int/unsigned int
- most cases don't matter
- however, when using bitwise operations narrower than int/unsigned int, watch out for
    - operator~ and operator<< are width-sensitive
    - initializing or assigning result to a variable of smaller integral type is a narrowing conversion (recall: disallowed in list initialization -> compiler may or may not complain)
    - can address these issues by using static_cast to conver tresult of bitwise operation back to narrower integral type

Bitwise rotation
- like shift, but any bits shifted off are added back to the other end

Q1
a) 0001
b) 0111
c) 0001
d) 0001