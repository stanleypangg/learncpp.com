Integer types
- short int, int, long int, long long int

Signed integers
- C++ intengers are signed -> number's sign is stored as part of the value

Defining signed integers

short s;      // prefer "short" instead of "short int"
int i;
long l;       // prefer "long" instead of "long int"
long long ll; // prefer "long long" instead of "long long int"

- optional signed keyword, redundant as integers are signed by default

signed short ss;
signed int si;
signed long sl;
signed long long sll;

- best practice: prefer shorthand types w/o int suffix or signed prefix

Signed integer ranges
- Range of specific values a data type can hold

Size / Type	Range
8-bit signed	-128 to 127
16-bit signed	-32,768 to 32,767
32-bit signed	-2,147,483,648 to 2,147,483,647
64-bit signed	-9,223,372,036,854,775,808 to 9,223,372,036,854,775,807

- n-bit signed variable has a range of -(2^(n-1)) to (2^(n-1))-1.
- above ranges assume two's complement binary representation -> required by C++20 standard

Overflow
- ex. wht if we try to assign 140 to an 8-bit signed integer?
- 140 is outside range of 8-bit signed integer
- 140 requires 9 bits (8 magnitude bits and 1 sign bit), but we only have 8 bits
- C++20 standard: if during evaluation of an expression, the result is not mathematically defined or not in the range of representable values for its type, the behaviour is undefined -> overflow
- if an arithmetic operation attempts to create a value outside the range that can be represented > integer overflow (or arithmetic overflow)

Integer division
- expected if quotient is whole number
- if quotient if fractional -> remainder is dropped
- C++ always produces an integer result in integer divison, since integers can't hold fractional values, fractional portion is dropped

Q1
- range of 5-bit signed integer is 
- -2^(4) - 2^4 - 1 = -16 - 15

Q2
a) 2
b) -2