#include <iostream>

int main()
{
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n';
    return 0;
}

int add(int x, int y)
{
    return x + y;
}

- this code will not compile
- add.cpp(5) : error C3861: 'add': identifier not found (Visual Studio)
- this b/c add identifier is not declared before where it's used

- code is compiled sequentially
- main function has not seen add yet before it attempts to invoke add

Fixes
- Option 1: reorder the function definitions
    - relatively easy to do so in small simple projects, but bigger ones not so much
    - this option is not always possible
        - functions A and B, if they both call each other, not good
- Option 2: use a Forward Declaration
    - Tells compiler of the existence of an identifier before it is actually defined
    - Compiler will encounter a call to undefined identifier
        - In the case of function, compiler will know we are trying to invoke a function
    - To write a Forward Declaration, we use a function declaration statement
        - Consists of the function's return type, name and parameter types, terminated w/semicolon
        - names of parameters are optional -> better to just name though
    - Now when compiler comes across 

Why forward declaration
- Why not just reorder?
- Also tells compiler the existence of identifier from a different code file
    - Reordering is not possible in this case
- If you forward declare a function but don't define it, what happens
    - it depends
    - if function is never called, program will compile and run fine
    - if function is called, program will compile, but linker will complain that it can't resolve the function call
- forward declaration can also be used with other identifiers than functions, such as variables and types (they have a different syntax)

Declaration vs Definition
- declaration tells compiler about the existence of an identifier and its associated type information
- definition is a declaration that actually implements or instantiates the identifier
- all definitions are declarations
- declarations that aren't definitions are called pure declaration -> forward declarations for functions, variables and types

- When compiler encounters identifiers, it will check if the identifier is valid
- Most cases, a declaration is sufficient (does not need to have seen a full definition)
- Some cases, compiler actually does need to see definition 

The one definition rule (ODR)
- Well known rule in C++
    1. Within a file, each function, type or template in a given scope can only have one definition, different scope definitions don't count -> violating causes compiler issue, since compiler views the duplicates when compiling a file
    2. Within a program, each function or variable can only have one definition -> bc of linking, function/variables that are not visible to the linker are exempt -> violating causes linker issue, since linker views the duplicates when linking different files
    3. Types, templates and inline functions are allowed to have duplicate definitions in different files
- Functions that share an identifier but different sets of parameters do not violate ODR

