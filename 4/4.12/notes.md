type conversion
- int argument 5 -> double value 5.0
    - implicit type conversion (compiler handles type conversion)

type conversion does not modify value (or object)
- conversion process uses data as input and produces the converted result
- converted result is stored in a temporary object
    - some advanced type conversions don't return temporary objects, but reinterpret the type of an existing value or object

Implicit type conversion warnings
- converting double to int -> data loss
- compiler will generate warning about possible loss of data
- brace initialization will error double to int

static_cast operator
- explicit type conversion
- static_cast<new_type>(expression)
    - compiler will not generate warning about possible loss of data
- char to int (can print the integral value)
- argument to static_cast evaluates as an expression
    - variable itself is not affected

Sign conversions
- signed integrals can be converted to unsigned integral values and vice-versa, using a static cast
- if value being converted cannot be represented in the destination type
    - if dest is unsigned, modulo wrapped
    - if signed, value is implementation-defined prior to C++20, in C++20 modulo wrapped

std::int8_t and std::uint8_t are printed as char
- use static_cast<int>(...) to ensure object is treated as an integer
- input can be an issue to as how charare handled