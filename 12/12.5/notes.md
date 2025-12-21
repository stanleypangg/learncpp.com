Recall pass by value
- arg is copied into the fucntion param, then destroyed once function ends
- not an issue for fundamental types since they are cheap to copy

Some objects are expensive to copy
- ex. std::string
- most types provided by standard library are class types
- want to avoid

Pass by reference
- declare func param as reference type
- reference param is bound to argument, so no copy is made
- also allows us to change value of a non-const argument
- pass by reference only accepts modifiable lvalues