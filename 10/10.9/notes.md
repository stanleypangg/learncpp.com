Return type deduction w/auto
- compiler deduces return type of function
- when using auto return type, all return statements within func must return values of same type, o/w error
- no implicit conversion

Benefits
- having compiler deduce function's return type negates risk of mismatched return type (avoid unexpected conversions)
- useful when function's reutrn type is fragile
- being explicit about return type we have to
    - update all relevant return types
    - if we're lucky compiler will error until we update relevant return types
    - if not, implicit conversions when we don't desire them
- return type may be long/complex or not obvious
    - auto can be used tos implify

Downsides
- func w/auto return type must be fully defined before they can be used
    - bc compiler needs to see defn to deduce func's return type
- hard to tell deduced type of function
- prefer explicit return types over type deduction

Trailing return type syntax
- can be used to declre func using trailing return syntax
- return type is specified after rest of function prototype
- auto func(args) -> type
- in this case, auto does not perform type deduction
- why?
    - for func w/complex return types, can make func easier to read / deduce return type
    - align name of fuctions
    - if we have a func whose return type is deduced based on types of func params, normal func type will not suffice, b/c compiler has to see params first
    - required for some advanced features of C++

Type deducation can't be used for func parm types
- prior to C++20, compile error
- C++20 -> auto extended so program will compile, but auto is not invoking type deduction, triggering function templates instead

Q1
a) none
b) numeric promotion
c) narrowing
d) numeric promotion
e) {} -> none, static_cast -> numeric conversion
f) numeric promotion
g) numeric conversion
h) numeric promotion
i) narrowing
j) narrowing (allowed since 5.0 is constexpr)