Constexpr functions can be used in constant expressions

Constexpr funcs can be evaluated at compile time
- compiler will calculate return value of the func call at compile-time and replace the func call w/the reeturn value
- any other func that calls a constexpr function are required to be evaluated at compile-time (otherwise initial func would not be able to return a result at compile-time)

Constexpr can also be evaluated at runtime