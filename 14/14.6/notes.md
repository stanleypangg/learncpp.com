Access function
- trivial public member function to retrieve or change value of a private member variable
- getters and setters
- getters are usually made const
- setters are non-const

Access function naming
- no common convention 
- prefixed get or set
- no prefix
    - uses same name for both getter and setter
    - uses function overloading
    - C++ stdlib uses this convention
    - non-obvious intention

Getters should return by value or const lvalue reference
- since it should only return read-only, so by value or lvalue if too expensive to copy

Access functions concerns
- arguable
- pragmatic approach
    - if class has no invariants and requires lots of access functions, use struct -> direct access to members
    - prefer implementing behaviours or actions instead of access functions
    - provide access functions in cases where public would reasonably need to get or set vlaue of an individual member