Why (non-const) global variables are evil
- values can be changed by any function that is called, and there is no easy way to kow this will happen (unless developer knew explicitly)
- increases amount of code you need to look through to understand what the variable does
- make you program less modular and less flexible
- use local vars instead of global whenever possible

Initialization order problem of global vars
- initialization of static vars happens as part of program startup b4 execution of main
- phase 1: static initialization
    - global vars w/constexpr initializers (including literals) are initialized to those values -> constant initialization
    - global vars w/o initializers are zero-initialized
- phase 2: dynamic initialization: global vars w/non-constexpr initializers and initialized
- given a single file for each phase, global vars are generally initialized in order of definition -> have to be careful to not have vars dependent on initialization value of other vars that won't be initialized until later
    - much more of a problem, order in which static objects are initialized across diff translation units is ambiguous
    - ambiguity of order that objects w/ static storage duration in diff translation units is called the static initialization order fisaco

Good reasons to use non-const global vars
- not many
- log file -> good idea to have one centralized log
- at least two criteria
    - should only ever be one thing the var represents in the program
    - use should be ubiquitous throughout program

Protecting yourself form global destruction
- prefix all non-namespaced global vars w/g or g_, better yet, put them in a namespace to reduce chance of naming collisions
- instead of allowing direct access, encapsulate the variable
    - make sure var is only accessible from within the file it's declared in -> provide internal linkage
    - provide external global access functions to work w/the variable -> can also have validation logic
- when writing a standalone function that uses the global var, don't use directly in func body, pass it in as an arg