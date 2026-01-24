Aggreagate initialization
- does not work if we have any private data members
- implciations
    - requires implementation knowledge of the class
    - invariant preservation relies on users

Constructor
- special member func
- automatiacally called after non-aggregate class type obj is created
    - if an accessible matching constructor is found -> memory for obj is allocated and constructor func called
    - if not found, compilation error
- key: compiler sets up mem allocation for object before constructor call
    - constructor is called on uninitialized obj
    - constructors don't create objects
- constrcutors also
    - typically perform initialzation of any member vars
    - may perform other setup functions
- after construction finishes executing, object has been "constructed"
- note aggregates can't have constructors

Naming
- must do rules
- same name as class (same capitalization)
    - for templates, this name excludes template params
- no return type (not even void)

Constructor implicit conversion of args
- compiler implicitly converts args of a constructor call

Constructor should not be const
- for obvious reasons
- typically, non-const member function can't be invoked on const obj
    - ex. const Object{ ... };
    - const doesn't apply to an object under construction, and only comes after constructor ends
    - this is why this is permitted, although the constructor is a non-const member function being invoked on a const object
