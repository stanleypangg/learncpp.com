Member functions can return by reference
- follow same rules when it is safe to return by reference as non-member functions
    - returning function params passed by reference, or vars w/static duration
- one more consideration -> returning data members by referene

Returning data members by value can be expensive
- ex. returning copy of a std::string

Returning data members by lvalue ref
- data members have same lifetime as object containing them
- generally safe for a member function to return a data member by const lvalue reference

Return type of a member function returning a ref to a data member should match the data member-s type
- return a ref to the same type to avoid unneccessary conversions
- using auto is a good way to make sure no conversios occur
    - however, obscures return type from documentation perspective
    - generally prefer explicit return types

Rvalue implicit objects will return by ref
- rvalue objs are destroyed at the end of the full expr in which they are created
    - when destroyed, references to members of that rvalues are left dangling
- when we want to save this value for later, use a non-reference variable to copy it for itself

Using mmber fucntions that return by reference safely
- conventional for getters to return types that are expensive to copy by const ref not by value
    - despite the potential danger
    - prefer to use return value of a member funciton that returns by ref immediately
    - don't "save" a returned reference to use later unless you are sure the implicit object is an lvalue
        - implicit object meaning the "this" in a class type
        - if implicit object is rvalue -> destoryed after expression -> reference left dangling
    - if not sure if implicit object is an lvalue, copy the returned value by using a non-ref local variable
- best practice: use return value of a member function that returns by reference immediately

Do not return non-const reference to private data members
- provides direct access to that member (even if member is private)
- allows caller to subvert access control system
    - bad

Const member functions can't return non-const references to data members
- as const member functions don't allow any modifying, this makes sense
- const member functions can't modify state of an object, and call anything that can modify the state of an object