Constexpr function calls in non-required constexprs
- won't always evaluate at compile-time when possible
- any constexpr func call that is part of a non-required const expr may be evaluated at either runtime or compile-time

Constexpr/consteval func params are not constexpr
- params of constexpr func are not implicitly constexpr, nor may they be declared as constexpr
- hence they cannot be used in const exprs within the function

Constexpr functions are implicitly inline
- compiler must be able to see the full defn of the constexpr func as it is evaluated in compile time
- constexpr called in multiple files needs to have its definition included in each translation unit
    - hence is inline to avoid violating ODR
- for constexpr func that are only evaluated at runtime, a forward declaration is sufficient to satisfy the compiler

Likelihood a func will be actually evaluated at compile-time
- Always
    - constexpr func is called where constant expression is required
    - constexpr func called from other func being evaluated at compile-time
- Probably
    - constexpr func called where constant expression isn't required, all args are constant expressions
- Possibly
    - constexpr func called where constant expression not required, some args are not constant expressions but their values are known at compile-time
    - non-constexpr function capable of being evaluated at compile-time, all args are constant expressions
- Never
    - constexpr func is called where constant expression isn't needed, some args have values that are not known at compile-time