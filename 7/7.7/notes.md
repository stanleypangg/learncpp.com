External linkage
- can be seen and used both from file in which it is defined and other code files via a forward declaration
- identifiers w/external linkage are visible to the linker, allows linker to
    - connect an identifier used in one translation unit w/the appropriate definition in another translation unit
    - deduplicate inline identifiers so one canonical def remains

Functions have external linkage by default

Global varialbes w/external linkage
- aka external variables
- extern keyword
- non-const globals are external by default, so no need to mark as extern

Varialbe forward declaration via extern keyword
- to actually use an external global var defined in another file, must also place a forward declaration for the global var in any other files wishing to use the variable
- for vars, creating forward declaration is also done via extern keyword
- altho constexpr vars can be given external linkage, they can not be forward declaraed as constexpr, b/c compiler needs to know the value of the constexpr variable at compile time

Avoid using extern on a non-const global var w/an initializer
- they have external linkage by default