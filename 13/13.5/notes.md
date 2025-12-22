Operator overloading
- define overloads of existing operators
- define a func of using name of operator as func's name
- add param of appropriate type for each operand left to right
    - one must be user-defined or compiler will error
- set return type
- use return statement
- if compiler encounters use of operator in an expr with one or more user-defined types, compiler will check to see if there is an overloaded operator func that can resolve that call

Overloading operator<< to print an enumerator
- std::cout << 5
    - std::cout has type std::ostream
    - compiler looks for overloaded function that can handle args of type std::ostream and int
    - findsi n standard I/O library
    - boom
    