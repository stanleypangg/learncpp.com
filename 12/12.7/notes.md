Address-of operator (&)
- returns mem addr of its operand
- typically printed as hex values, often w/o 0x prefix
- for obj w/more than 1 byte, address-of operator will return the mem addr of the first byte used by the object

Dereference operator (*)
- aka indirection operator
- returns value at a given mem addr as an lvalue

Pointer
- obj that holds a mem addr as its value
- in C++, aka raw/dumb pointers, to differentiate from smart pointers
- type that specifies pointer is called a pointer type
- ex. int*
- if you declare multiple pointers, each variable has to include asterik

Pointer initialization
- pointers are not initialized by default
- pointer that has not been initialized is sometimes called a wild pointer -> contains garbage address, dereferencing will result in undefined behavior
- nomenclature "X pointer" where X is some type is shorthand for pointer to an X, ex. an integer pointer
- pointer has to match type of object being pointed to
- initializing a pointer (with one exception) is disallowed

Pointers and assignment
- can use assignment w/pointers in two diff ways
    - change what pointer is pointing at
    - change value being pointed at

Pointers behave like lvalue references
- lvalue reference to change same value a pointer is being pointed at, the dereferenced pointer value will update too
- both ways to indirectly access another object
- difference: pointer explicitly needs the address to point at, and explicitly reference to access the value
- with references, address-of and dereference happen implicitly
- some other differences
    - references must be initialized, pointers aren't required to be
    - references are not objects, pointers are
    - references can not be reseated, pointers can change
    - references mut always be bound to an object, pointers can point at nothing
    - referneces are 'safe' (outside of dangling references), pointers are inherently dangerous

Address-of operator returns a pointer
- does not return address of its operand as a literal, but as a pointer
- temp object

Size of pointers
- dependent on arch
- 32-bit executable uses 32-bit addr
- 64-bit executable uses 64-bit addr

Dangling pointers
- pointer that is holding an addr of an obect that is no longer valid
- dereferencing -> undefined behavior
- any other use of an invalid pointer value has implementation-defined behavior

Q1
0012FF60
7
0012FF60
7

0012FF60
9
0012FF60
9

0012FF54
3
0012FF54
3

4
2