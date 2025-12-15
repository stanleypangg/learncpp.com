#include <iostream>

int main() {
    int z;
    z = 5; // copy assignment

    int a; // default initialization: no initialization / leaves variable with an indeterminate value

    int b = 5; // copy initialization: from C, less efficient than other forms of initialization for some complex types (but C++17 fixed the bulk of the)
    // also used when values are implicitly copied, such as passing arguments by value, returning a value, catching exceptions by value

    int c ( 6 ); // direct initialization: more efficient initialization of complex objects, superseded by direct list initialization
    // also used when values are explicitly cast to another type

    // list initializations, can also initialize objects w/list of values
    // list initialization does not allow narrowing conversion (loss of data casting types)
    int d { 7 }; // direct list initialization
    int e = { 6 }; // copy list initialization

    // in most cases, implicitly initialize to zero -> in this case, called zero initialization
    int f {}; // value initialization

    // use when initial value will be used
    int x { 0 };

    // use when object's value is temporary and will be replaced
    [[maybe_unused]] int y {};

    /* Prior to C++11, some types of initializaiton required direct and some copy
     * Copy initialization is hard to differnetiate from copy assignment
     * Direct initialization is hard to differentiate from function-related operations
     * List initialization was introduced to wrk in almost all cases, behave consistently and has unambiguous syntax
     */

    // C++17: [[maybe_unused]]
    // tells compiler we're okay with a variable being unused -> otherwise generates warnings
}