C++ guarantees a minimum bit width for the fundamental types
- actual size vary based on compiler and arch
- done to maximize performance on a given arch

Manipulating narrower values
- on 32-bit processors, they can manipulate 8-bit or 6-bit values directly
    - often slower than manipulating 32-bit values!

Numeric promotion
- narrower types -> wider numeric types
- value-preserving conversion -> every possible vlue an be converted into an equal value of destination type
- promotions are safe
- removes redundancy
    - for the narrower integer types, promoted to int
    - to avoid writing one piece of code to handle all different types
    - ex. printing an integre
- integral promotions
    - signed char or signed short -> int
    - unsigned char, char8_t and unsigned short -> int if int can hold entire range of type, or unsigned in otherwise
        - some archs, possible for unsigned integral types to be promoted to unsigned in rather than int
    - if char is signed by default, follows signed char conversion rules, otherwise, follows unsigned char conversions
    - narrower unsigned types may be converted to larger signed types -> signedness may not necessarily be preserved
    - bool can be converted to int, false -> 0, true -> 1
- floating point promotions
    - float -> double

#include <iostream>

void printInt(int x)
{
    std::cout << x << '\n';
}

int main()
{
    printInt(2);

    short s{ 3 }; // there is no short literal suffix, so we'll use a variable for this one
    printInt(s); // numeric promotion of short to int

    printInt('a'); // numeric promotion of char to int
    printInt(true); // numeric promotion of bool to int

    return 0;
}

Not all widening conversions are numeric promotions
- some widening conversion are not considered to be numeric conversions