compile-time const challenge
- const variable w/integral type and constant expression initializer can be used in constant expr
- all other cannot
- challenges: const does not immediately make it clear if the vriable is usable in constant expr or not
- const does not provide a way to inform compiler that we require a variable that is usable in a constant expr
- use of const to create compile-time constant variables do not extend to non-integral variables

constexpr keyword
- constexpr must be initialized w/a constant expr or compilation error will result
- also works with non-integral types

const vs constexpr
- const: value of object cannot be changed after initialization, value of initializer may be known at runtime or compile-time, const object can be evaluated at runtime
- constexpr: object can be used in a constant expr, value of initializer must be known at compile-time, constexpr can be evaluated at runtime or compile-time
- unlike const, constexpr is not part of an object's type, an object w/ constexpr int has type const int (since constexpr is implicity type const)

Best practice
- any const variable whose initializer is a constant expr should be declared as constexpr
- any const var whose initializer is not a const expr (runtime) should be declared as const
- caveat: some types are not fully compatible w/constexpr

Const and constexpr function params
- normal function calls are evaluated at runtime, as a result
- const function params are treated as runtime constants (even if supplied argument is a compiile-time constant)
- function params canot be declared as constexpr

constexpr function
- function that can be called in a constant expr
- must evaluate at compile-time when the constant expr it's part of is evaluated at compile time
- otherwise can be compile-time or runtime
- to be eligible for compile-time execution, all args must be constant expressions
- constexpr keyword is placed before the return type