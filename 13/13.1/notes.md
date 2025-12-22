User-defined types
- aka program-defined types
- two kinds of program-defined compound types
    - enumerated types
    - class types
- define with type definition
    - teslls compiler what it looks like
    - must end with semicolon

Naming convention
- capitalize w/no suffix

Multi-file program
- each code file that uses a program-defined type must see the full definition before it is used
- forward declaraiton is not sufficient
- typically defined in header files
- bp: program-defined type used in one code file should be defined there, if multiple-files define in a header file

Type defns partially exempt from ODR
- given type is allowed to be defined in multiple code files
- still can only have one type defn per code file
- all type defns for a given type must be identical or undefined behaviour

User-defined vs program-defined nomencluature
- user-defined in the C++ standrad includes a class or enumerated type, including std lib or implementation
- program-defined exlucds thsoe defined in std lib or implementaiotn