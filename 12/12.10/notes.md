Pass by address
- pass an object's addres via a pointer to a func param
- pointer is copied into the param

Pass by address does not copy pointee
- fast

Allows func to modify arg's value
- use dereference
- if function is not supposed to modify object being passed in, use pointer to const
- prefer pointer to const function params over pointer to non const function params, unless func needs to modify object passed in
- do not make function parms const pointers unless there is reason to

Null checking
- dereferencing null pointer potentially crashes program
- null check your pointer params
- if statementsl, early returns, assertions (preconditions)

Prefer pass by const reference
- same benefits w/o risk of dereferencing nll pointer
- w/pointers, objects w/an address can be passed, i.e. only lvalues, for pass by reference, we can do both lvalues and rvalues
- easier syntax for reference
- modern C++, most thigns can be done w/pass by address are better accomplished through other methods
- pass by reference if you can, pass by address if you must