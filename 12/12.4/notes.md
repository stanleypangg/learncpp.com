lvalue ref to const
- lvalue to const value
- use const keyword when declaring const reference
- can be used to access referent, but not modify

Initializing an lvalue ref to const w/modifiable lvalue
- possible
- object referenced is treated as const when accessed thru the ref (even though the referent is non-const)
- favour const references over non-const references unless you need to modify the object being referenced

Initializing an lvalue ref to const w/an rvalue
- lvalues references to const can also bind to rvalues
- temporary object is created and initialized w/the rvalue, and the const ref is bound to that temporary object

Initializing an const reference w/value of diff type
- possible as long as referent can be implicitly converted
- compiler will create temp obj of the same type as the reference, initialize using the value, and then bind the reference to the temporary
- warning: in the case that ref bind to a temporary object, any modifications made to the original object will not be seen by the ref

Const ref bound to temp objs extend the lifetime of the temp obj
- normally, temp objs are destroeyd at the end of the expression in which they are created
- if this happend for const references, the reference would be left dangling to the destroyed temp obj
- to avoid dangling references in this case, C++ extends lifetime of the temp obj
- only works if const ref is bound to a temporary within the same expression

Constexpr lvalue references
- allows ref to be use din constant expression
- limitation: they can only bind objects w/static duration
    - b/c compiler knows where static objects will be instantiated in memory, so it can treat that address as a compile-time constant