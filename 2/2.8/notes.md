Compiling and linking multiple files
g++ one.cpp two.cpp -o main

Compiler compiles each file seperately
- Files can be compiled in any order
- Only source files with new changes have to be recompiled
- Reduces possibility of naming conflicts in between different files

add.cpp
--------
int add(int x, int y)
{
    return x + y;
}

main.cpp
--------
#include <iostream>

int main()
{
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n'; // compile error
    return 0;
}

Due to compiler only compiling one at a time, something like this, main would still compile error
- each file that uses smth like iostream needs to #include 

Solution:
- add forward declaration to top of main -> int add(int x, int y);
- this gives access files acess of functions in other files

When identifier is used in an expression, it must be connected to its definition
- if compiler has neither seen forward declaration nor definition in same file-> compile error
- if definition doesn't exist in a different file -> linker error

