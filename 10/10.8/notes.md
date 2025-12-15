Type deducation for initialized variables
- type deduction (type inference) allows compiler to deduce type of object from object's initializer
    - ex. auto x{5.0} -> type double from initializer, which is a double literal
- deduction can be invoked using auto keyword in place of variable's type
- warning: prior to C++17, auto d{5.0} would deduce of type std::initializer_list<double>
    - if C++14 or older, use copy initialization with auto instead
- variables using type deduction may also use other specifiers/qualifiers like const or constexpr

Type deduction must have smth to deduce from
- does not work w/objects that do not have initializers/empty initializers
- auto a; auto b{}; auto c{foo()} -> void foo();

Type deduction drops const from deduced type
- ex. const int a{5}; auto b{a};
- const is dropped for b
- i fu want deduced type to be const, must apply const as part of the defn

Type deduction for string literals
- String literal initializer when used with auto will instantiate type const char*
    - historical reasons
- you have to use suffix s or sv on literal if you want std::string/std::string_view
- but in such cases, might be better to not use type deduction

Type deduction and constexpr
- bc constexpr is not a type, it cannot be deduced
- constexpr is implicitly const, so const will also be dropped
- can add constexpr to auto 

Benefits
- will line up names of vars -> easier to read
- works only on vars that have initialziers -> good hbits
- guaranteed there will be no unintended performance-impacting conversions

Downsides
- type deduction obscures an object's type information in code, altho good IDE should be able to show u deduced type
- if type of initializer changes, type of variable using type deduction will also change

Best practice
- use when type of object doesn't matter
- favour explicit type when u require a specific type that differs from type of initializer, or when ur object is used in a context where making the type obvious is useful