Copy constructor
- used to initialize an object w/an existing obj of same type
- semantic sugar
- public implicit copy constructor is provided
    - memberwise initialization by default

Defining your own copy constructor
- define a constructor with arg lvalue ref to the own class type
- if we use pass by value, the passing by value will invoke the copy constructor, leading to an infinite chain of calls to the copy constructor
    - thus not permitted by language, compile-time error

// Copy constructor
Fraction(const Fraction& fraction)
    // Initialize our members using the corresponding member of the parameter
    : m_numerator{ fraction.m_numerator }
    , m_denominator{ fraction.m_denominator }
{
    std::cout << "Copy constructor called\n"; // just to prove it works
}

- should not copy anything other than an obj
    - compiler optimization reasons
- prefer implicit copy constructor

Pass/return by value and copy constructor
- recall: pass by value copies 
- passing a class by value will call copy constructor to create the temp obj for the func param
- same for return by value!

Using = default to generate a default copy constructor
- can explicitly request compiler to create a default copy constructor
- ex. Fraction(const Fraction& fraction) = default;

Using = delete to prevent copies
- in cases we don't want objects to be copyable
- ex. Fraction(const Fraction& fraction) = delete;
- causes compile errors when attempting to copy
- can alternatively make copy constructor private to hide from user, but this does not prevent other members from using it

Rule of three
- if a class requires a user-defined copy constructor, destructor or copyu assignment operator, it probably requires all three
- in C++11, rule of five, adds move constructor and move assignment operator
