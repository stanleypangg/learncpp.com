How overloaded func are differentiated
- number of params
- types of paramrs (excludesing typedefs, type aliases, const qualifier on value params, includes ellipses)
- NOT return type
    - b/c ambiguity
    - best way to resolve this is giving func diff names
- additionally for member functions
    - const or votatile
    - ref-qualifiers

Type signature
- parts of func that are used for differentiation of the func
- func name, number of parameters, parameter types, function-levle qualifiers
- does not include return type

Name mangling
- when compiler compiles a func, it performs name mangling
- compiled name of func is altered based on various criteria
- so that linker has unique names to work with
- in source code, overloaded functions share same name, in compiled code, mangled names are unique