Floating point type
- can hold a number of fractional component
- floating part refers to the decimal point can "float" -> i.e. support a variale number of digits before and after the decimal point
- they are always signed
- must use a decimal point (some countries use a decimal comma)

C++ floating point types
- three fundamental floating point types
- float, double, long double
- as with integers, they are architecture specified

Category	C++ Type	Typical Size
floating point	float
4 bytes
double	8 bytes
long double	8, 12, or 16 bytes

- modern architectures conventionally implemented using one of the floating-point formats defined in the IEEE 754 standard
- float is almost always 4 bytes, doublw 8 bytes
- long double can vary 8 and 16 bytes, may or may not use IEEE 754 compliant format
- generally avoid long double

- float is almost always -> 4-byte IEEE 754 single-precision format
- double is almost always -> 8-byte IEEE 754 double-precision format
- long double varies by platform

Common choices include:

8-byte IEEE 754 double-precision format (same as double).
80-bit (often padded to 12 or 16 bytes) x87 extended-precision format (compatible with IEEE 754).
16-byte IEEE 754 quadruple-precision format.
16-byte double-double format (not compatible with IEEE 754).

Floating point variables and literals

float f;
double d;
long double ld;

- when using floating point literals, include at least one decimal place

int a { 5 };      // 5 means integer
double b { 5.0 }; // 5.0 is a floating point literal (no suffix means double type by default)
float c { 5.0f }; // 5.0 is a floating point literal, f suffix means float type

int d { 0 };      // 0 is an integer
double e { 0.0 }; // 0.0 is a double

- f suffix is used to denote a literal of type float

Printing floating point numbers

Format	Range	Precision
IEEE 754 single-precision (4 bytes)	±1.18 x 10-38 to ±3.4 x 1038 and 0.0	6-9 significant digits, typically 7
IEEE 754 double-precision (8 bytes)	±2.23 x 10-308 to ±1.80 x 10308 and 0.0	15-18 significant digits, typically 16
x87 extended-precision (80 bits)	±3.36 x 10-4932 to ±1.18 x 104932 and 0.0	18-21 significant digits
IEEE 754 quadruple-precision (16 bytes)	±3.36 x 10-4932 to ±1.18 x 104932 and 0.0	33-36 significant digits

Floating point precision
- 1/3 = 0.33333333...
- an infinite precision number would require infinite memory
- floating point numbers as a result can only store a certain num of sig digs
- any additional are lost or represented imprecisely
- number that is actually stored may be close to the desired number but not exact
- precision: defines how many sig difs it can represent w/o info loss
- number of digs of precision depends on the size and particular value
- ex. a float has 6 to 9 digits of precision -> float can exactl represend an number w/ up to 6 sig digs, 7 to 9 may or may not be represented exactly depending on specific value, more than 9 definitely not accuraet
- double has 15 to 18 digs or precision
- long double has min precision of 15, 18 or 33 sig digs

Outputting floating point values
- std::cout has a default precision of 6 (min precision of a float), truncates anything after that
- std::cout switches to scientific notation in some cases
- depending on compiler, exponent will be padded to a min number of digits
- we can override default precision that std::cout shows by using an output manipulator function named std::setprecision()
- out manipulators alter how data is output and are defined in the iomanip header
- output/input manipulators are sticky -> once set, they remain set, exception is std::setw
- rounding error -> when a number can't be stored precisely
- best practice: prefer double over float unless space is at a premium

Rounding errors make floating point comparisons tricky
- differences between decimal and binary (how data is stored)
- ex. fraction 1/10 is 0.1 in decimal, infinite sequence: 0.00011001100110011… in binary
- b/c of this, when we assign 0.1 to a floating point number, we'll run into precision problems
- addition and multiplication tend to make rounding errors grow
- rounding errors happen all the time -> never assume floating point numbers are exact

NaN and Inf
- IEEE 754 formats support some special values
- Inf, can be signed
- NaN
- signed zero