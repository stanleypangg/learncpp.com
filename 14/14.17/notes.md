Constexpr member funcs
- can also be made constexpr
- evaluated either compile-time or runtime
    - not guaranteed to return a compile-time value
    - note: return value can't be used to initialize a constexpr var
        - compile error

Constexpr aggregates
- aggregates implicitly support constexpr
- if you constexpr a variable object, it can then be initialized w/constexpr return, as it enforces compile-time expressions

Constexpr class objs and constexpr constructors
- literal type -> any type where its possible to create an obj within a constant expression
- constexpr can work w/class types in initialization if the constructor is constexpr as well
    - making a class object constexpr, requires the constructor to be constexpr, since it is in the process of creaitng the object
- implicitly defined constructors are constexpr if they are defined as such
- explicitly must e explicitly defined constexpr

Constexpr memberr func may be const or non-const C++14
- C++11, non-static constexpr member functions are impplicitly const (except constructors)
- C++14 no longer does this, have to be explicit with it

Constexpr non-const member functions can change data members
- as long as the implicit object isn't const, true even if function is evaluating at compile-time
- for member functions, const and constexpr are two different independent truths, constexpr does not implicitly imply const
    - which does not prevent a non-const from calling it, if const is absent

