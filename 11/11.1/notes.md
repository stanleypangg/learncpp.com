Function overloading
- create multiple functions w/same name as long as diff param types
- each function sharing same name (in same scope) is called an overloaded func
- func can be overloaded so long as each overloaded func can be differentiated by the compiler

Overload resolution
- when func call is made to overloaded func, compiler will try to match that func call to the appropriate overload based on args used in func call
    - overload resolution

Making it compile
- each overloaded func has to be differentiated from others
- each call has to resolve to an overloaded func
- if either not met, compile error