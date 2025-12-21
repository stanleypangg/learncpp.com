In parameters
- params used for receiving input from the caller are sometimes called in parameter

Out parameters
- param used for the purpose of returning information back to caller is an out parameter
- "return" by reference where a non-const ref param changes information in the caller's scope
- by convetion, typically the rightmost parameters
- name with suffix "out" to denote they're out params, and caller should expect them to be overwrtten

Out params have an unnatural usage syntax
- first, caller must instantiate and initialize objects and pass them as args
- these objects must be assigned to, which means they can't be const
- second, calelr must pass in objects, these values can't be used as temporaries or easily used in a single expr

Out-params by reference don't make it obv the args will be modified
- obvious when assigning function's return value to an object
- not clear that params may be out-params
- pass by address could help mae out-params more obvious by requiring caller to pas in address of objects as args
    - this can also not be obvious too if we are passing in a pointer object
    - caller may also think nullptr or null pointers are valid args when they could be disallowed
    - function now needs to null check!
- best to avoid out-params
- prefer pass by ref for non-optional out-params

In-out param
- in the case a function needs to use an out param before overwriting its values

When to pass by non-const reference
- if you pass by reference to avoid making copies, almost always use pass by const reference
- two primary cases to use non-const reference
    - when a param is an in-out-param
        - can also just use an in-param, and return the desired value, but this created two extra copies
    - when making copy of object to return to caller is extremely expensive