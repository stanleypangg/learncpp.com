Structs w/program-defined members
- possible
- ex. using a struct type within a another struct definition
- types defns can be nested in other type defns
- good use if nested is only used within a type

#include <iostream>

struct Company
{
    struct Employee // accessed via Company::Employee
    {
        int id{};
        int age{};
        double wage{};
    };

    int numberOfEmployees{};
    Employee CEO{}; // Employee is a struct within the Company struct
};

int main()
{
    Company myCompany{ 7, { 1, 32, 55000.0 } }; // Nested initialization list to initialize Employee
    std::cout << myCompany.CEO.wage << '\n'; // print the CEO's wage

    return 0;
}

Structs that are owners should have data members that are owners
- recall std::string_view is a viewer, while the owner is the underlying string that has actual control of the data
- in most cases, we want structs to be owners of their data
    - data members are valid for as long as the struct or class is
    - value of those data members won't change unexpectedly
- easiest way is to give each data member a type that is an owner (ex. not a viewer, pointer or reference)
- if all data members are owners, struct is an owner
- if struct has a data member that is a viewer, its possible that the object being viewed by that member will be destroyed before the data member that is viewing it
    - struct will be left with a dangling member
- thats why string data members are almost always std::string and not std::string_view

Struct size and data structure alignment
- typically, size of struct is sum of the size of all its members (not always)
- ex. 

struct Foo
{
    short a {};
    int b {};
    double c {};
};

- short: 2 bytes, int: 4 bytes, double: 8 bytes
- Foo however is 16 bytes!
- this is b/c size of struct will be at least as large as the size of all the vars it contains, but can be larger
    - for performance reasons, compiler will sometimes add gaps into structtures (called padding)

#include <iostream>

struct Foo1
{
    short a{}; // will have 2 bytes of padding after a
    int b{};
    short c{}; // will have 2 bytes of padding after c
};

struct Foo2
{
    int b{};
    short a{};
    short c{};
};

int main()
{
    std::cout << sizeof(Foo1) << '\n'; // prints 12
    std::cout << sizeof(Foo2) << '\n'; // prints 8

    return 0;
}

- program prints
12
8

- same members, only difference is declaration order, yet one is larger due to added padding
- can minimize paddnig by defining member sin decreasing order of size