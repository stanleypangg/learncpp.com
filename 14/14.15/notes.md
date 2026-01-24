int a;         // no initializer (default initialization)
int b = 5;     // initializer after equals sign (copy initialization)
int c( 6 );    // initializer in parentheses (direct initialization)

// List initialization methods (C++11)
int d { 7 };   // initializer in braces (direct list initialization)
int e = { 8 }; // initializer in braces after equals sign (copy list initialization)
int f {};      // initializer is empty braces (value initialization)

- all valid for object with class types

#include <iostream>

class Foo
{
public:

    // Default constructor
    Foo()
    {
        std::cout << "Foo()\n";
    }

    // Normal constructor
    Foo(int x)
    {
        std::cout << "Foo(int) " << x << '\n';
    }

    // Copy constructor
    Foo(const Foo&)
    {
        std::cout << "Foo(const Foo&)\n";
    }
};

int main()
{
    // Calls Foo() default constructor
    Foo f1;           // default initialization
    Foo f2{};         // value initialization (preferred)

    // Calls foo(int) normal constructor
    Foo f3 = 3;       // copy initialization (non-explicit constructors only)
    Foo f4(4);        // direct initialization
    Foo f5{ 5 };      // direct list initialization (preferred)
    Foo f6 = { 6 };   // copy list initialization (non-explicit constructors only)

    // Calls foo(const Foo&) copy constructor
    Foo f7 = f3;      // copy initialization
    Foo f8(f3);       // direct initialization
    Foo f9{ f3 };     // direct list initialization (preferred)
    Foo f10 = { f3 }; // copy list initialization

    return 0;
}

- for all types of initialization
    - when initializing a class type, set of constructors for that class are examined
        - overload resolution to match best constructor -> may involve conversion of args
    - when initilializing a non-class type, implicit conversion rules are used to determine whether an implicit conversion exists

Copy elision
-  in the case of 
    - Something s { Something{5} }
    - normal constructor called twice, copy once
- compiler can optimize out the unneccsary copy via copy elision
- where compiler would normally call a copy constructor, compiler can rewrite the code to avoid the call to it altogether
- when a copy constructor is optimized out, the constructor has been elided
- exempt from as-if rule
    - recall: as-if rule allow compiler to optimize out code as long as it doesn't affect observable effects
    - can optimize out even if the constructor has side effects

Copy elision in pass/return by value
- since pass/return by value invokes copy constructor, these can be elided

Mandatory copy elision C++17
- prior to C++17, copy elision was optional
- C++17, mandatory in some cases (even if you tell compielr not to)
- in optional elision cases, accessible copy constructor must be availalbe
- in mandatory elision cases, an accessible copy constructor is not needed to be available