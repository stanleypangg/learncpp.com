Reference is an alias for an existing object
- any operation done on the reference is applied to the object being referenced
- two types of references, lvalue references and rvalue references

Lvalue references types
- commonly just called a reference
- acts as an alias for an existing lvalue
- type of reference determinnes what type of object i can refrence
- identified by use of a single ampersand 
- type that specifies a reference is called a reference type
- the type that can be referenced is called the referenced type
- two kinds
    - to a non-const is just called an lvalue reference or an lvalue reference to non-const or a non-const lvalue reference
    - to a const is called an lvalue refenrece to const or const value reference

Lvalue reference variables
- lvalue reference variable -> acts as a reference to an lvalue
    - not a pointer, ampersand means lvalue reference to
- just define a variable
- ex.
int x{5};
int& ref {x};
- printhing these out both give print 5
- ampersand can be placed next to type or var name

Modifying values through a non-const lvalue reference
- ex.
- int x{5}; int& ref{x};
- modifying either will change the value of both

Reference initialization
- all refereneces must be initialized
- initialized using a form of initialization called reference initialization
- when a reference is initialized w/an object (or function), we say it is bound to that object (or function)
- process by which such a reference is bound is called reference binding
- referenced is sometimes called the referent
- non-const lvalue references can only be bound to a modifiable lvalue
- lvalue to void are disallowed
- even though type of references (ex. int&) does not match type of referent (ex. int), no conversion is applied here, the difference of types is handled as part of the reference intitialization process

Reference will (usually) only bind to an object matching its referenced type
- if you try to bind a reference to an object that does not match its referenced type, compiler will try to implicitly convert the object to the referenced type and then bind the reference to that
- since result of conversion is an rvalue, and non-const lvalue reference cannot bind to an rvalue, compilation error

References can't be reseated (changed to refer to another object)
- reseated: changing reference to another object
- not possible
- will compile and run -> unexpected behaviour

Reference scope and duration
- same as normal variables

References and referents have independent lifetimes
- one exception
- reference can be destoryed before the object it is referencing
- object being referenced can be destroyed before the reference
- when referent is destroyed before reference -> dangling reference
    - accessing a dangling reference is undefined behaviour

References aren't objects
- not required to exist or occupy storage
- if possible, compiler will optimize references by replaces all occurences w/the referent
    - not always possible, in this case use memory
- they can't be used anywhere an object is required (ex. can't have a reference to a reference)
- in cases you need a reference that is an object or reseated, use std::reference_wrapper

Aside
int var{};
int& ref1{ var };  // an lvalue reference bound to var
int& ref2{ ref1 }; // an lvalue reference bound to var

- ref2 is not a reference to ref1
- ref2 is a normal lvalue reference bound to var
