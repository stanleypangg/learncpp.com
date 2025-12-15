Bits bytes and memory addressing
- when a variable is defined, a piece of RAM is set aside
- smallest unit of mem is binary digit (bit) -> 0 or 1
- mem is organized into sequential units called memory addresses
- each mem holds 1 byte of data
- a byte is a group ofbits -> modern standard is a byte is 8 sequential bits

Data type
- tells compiler how to interpret contents of mem in some meaningful way
- when you give an object a value, compiler and CPU take care of encoding into the appropriate seq of bits for that data type, which are stored in memory
- when object is evaluated to produce a value, seq of bits is reconstituted back into the original value

Fundamental data types
- aka basic types/primitive types
- float, double, long double -> fractional
- bool (integral)
- char, wchar_t, char8_t (C++20), char16_t (C++11), char32_t (C++11) (integral)
- short int, int, long int, long long int (C++11) (integral)
- std::nullptr_t (C++11)
void

Integer vs Integral
- Integral -> like an integer
- standard integer types -> short, int, long, long long
- integral types -> bool, various char types, standard integer types
- all integral types are stored in mem as integer values, but only standard integer types wil display as an integer value when output

Other sets of types
- three sets of types
- fundamental data types, compound data types -> both built into the language
- 3rd and largest -> set of types provided by C++ std lib

_t suffix means type