Void
- incomplete type -> type that has been declared but not yet defined
- compiler knows about the existence of such types but does not have enough info to determine how much mem to alocate for objects of that type
- incomplete types cannot be instantiated

Used in several contexts
- functins that do not return a value
- deprecated: functions that do not take parameters
    - in C, used as such
    - C++ keeps for backwards compatability, but just use empty funciton parameters -> implicit void
- void pointers