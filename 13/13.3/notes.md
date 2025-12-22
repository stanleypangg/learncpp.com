When we define an enumeration
- each enumertor is associated w/integer value based on its position
- starting from value 0, then increment
- possible to define value of enumerators
- pos or neg, can share same value as other enumerators
- any non-defined is one value greater than previous enumerator
- when enumerators share same value, they are non-distinct and interchangeable

Value-initializing an enumeration
- when an enumeration is zero-initialized, given value 0 even if there is no corresponiding enumerator w/that value
- ex. Animal a{}; // value-initialization zero-initializes
    - consequences: defaults enumeration to the enumerator with value 0
    - if there no enumerator with value 0, we make a semantically invalid enumeration
- bp: make enumerator representing 0 the best defaultrr value, or the "invalid/unknown" enumerator

Unscoped enumerations implicity convert to integral values
- they r compile-time constants
- compiler first tries to match a func or operator that matches the enumerated type
- first checks to see if operator<< knows how to print the enumerated type
- it doesn't, then checks if operator<< knows how to print an object of the itegral type the unscoped enumeration converts to, and it does
- enumerator value then gets converetd to integral type

Enumeration size and underlying type
- the specific integral type that represents the value of enumerator is the enumeration's underlying type (or base)
- implementation-defindd
- most compilers use int, unless a larger type is needed
    - DO NOT ASSUME
- underlying type must be an integral type however
- can explicitly define an underlying type

ex.
enum Color : std::int8_t 
{...};

Integer to unscoped enumerator conversion
- compiler does not implicitly convert integer to an unscoped enumeration
- ex. Pet pet{2}; // compiler error
- can static_cast, safe is the integral value is in range of the enumeration's base
    - enumeration does not have an explicit underlying type
    - can be signed, or unsigned
    - only safe to static_cast integral values that fit in the range of the smallest number of bits that can hold all enumerators
- if unscoped enumeration has explicitly defined base, compiler will allow u to list initialize an unscoped enumeration using an integral type
    - LIST INITIALIZE ONLY
    - Pet pet1{1}; // OK
    - Pet pet2(1); // compile error
    - Pet pet3 = 1; // compiler error
    - pet1 = 3 // compile error
