Pointer to const value
- can't set normal pointer to point at a const variable -> won't compile
- pointer to const value is a (non-const) pointer that points to constant value -> use const keyword before type
- ex. const int*
- pointer itself can change to point to another variable
    - const and non-const works
- can't modify pointee

Const pointers
- pointer itself can be const too
- const keyword after asterik in pointer declaration
- ex. int* const
- can't point to const

Const pointer to a const value
- ex. const int* const
- const pointer and can point to const values

Recap
- a non-const pointer can be assigned another address 
- const pointer always points to same address
- pointer to non-const can't point to const
- point to const can point to const or non-const lvalues
- const before asterik is a pointer to const value (can point to non-const) and can't modify
- const after asterik is a const pointer