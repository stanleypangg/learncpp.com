Similar to copying args to values, returning may also be expensive, a copy of the return value is passed back to caller
    - if return type is class type, can be expensive

Return by reference
- when returning class type, we may want to return by reference
- returns a reference bound to the object being returns
- avoids making copy of return value
- simply define return value to be reference type
- caveat: programmer must be sure object being referenced outlives the reference, or will result in undefined behaviour
    - returning a reference never extends lifetime of referant
    - this is because referant goes out of scope, leaving returned reference dangling
- dangling reference
- never return a non-static local var or temporary by refernce

Lifetime extension doesn't work across functin boundaries

Don't return non-const static local variables by reference
- avoid returning non-const static local variables, fairly non-idiomatic
- can end up referencing same static object
- avoid returning references to non-const local static variables
- returning a const reference to a local static var is sometimes ok if local var being returned by ref is too expensive to create/initialize
    - sometimes also don e to encapsulate access to a global variable

Assigning/initializing a normal variable w/return reference makes a copy
- function returns reference -> reference is used to assign/initialize a normal variable -> return value is copied (as if returned by value)
- note: if program returns a dangling reference, reference is left dangling b4 copy is made -> undefined behavior

It's okay to return reference paras by reference
- if param is passed into a func by reference, it's safe to return that param
- since argument exists in scope of caller, not function, when function returns, that referant still exists in scope of caller

It's ok for an rvalue passed by const ref to be returned by const ref
- when an arg for a const reference param is an rvalue, its okay to return that param by const ref
- this is bc rvalues are not destroyed until the end of the full expression in which they are created

Caller can modify values thru reference
- when an arg is passed to as func by non-const ref, the func can use the ref to modify the value of the arg


Return by address
- almost identical to return by reference, but a pointer to an obj is returned instead of a ref to an obj
- same caveat as ref: pointee must outlive scope of function returning the address
- advantage: can return nullptr if there is no valid obj to return
- disadvantage: caller has to remember to do a nullptr check before dereferencing the reutrn value
- prefer reurn by ref over return by address unless ability to return "no object" nullptr is important