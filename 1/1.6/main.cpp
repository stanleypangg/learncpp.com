#include <iostream>

int main() {
    // Unlike other languages C/C++, does not give a reasonable default to uninitialized variables
    // Variable that is not initialized is given a memory address, and the default value of that variable
    // is the garbage stored at that memory address. This is called an uninitialized variable

    // Some compilers will initialize this to a preset value though
    // ex. Visual Studio debug build configuration always sets to -858993460 (integer representation)

    int x;
    std::cout << "x: " << x << '\n';

    // Using the value from an uninitialized variable is an example of undefined behaviour
    // Unexpected behaviour is the result of executing code that isn't well-defined by the C++ language

    // A specific compiler and the associated standard library it comes with is called an implementation
    // In some cases, the C++ language standard lets the implementation choose how some parts of the language behaves
    // Behaviour defined by the implemntation is called implementation-defined behaviour
    // ex.

    std::cout << sizeof(int) << '\n'; // most platforms say 4, some say 2

    // Generally we want to avoid unspecified behaviour and implementation-defined behaviour
    
    return 0;
}