Local varialbes have block scope

All variables within a scope must be unique

Local varialbes have automatic storage duration
- storage duration determines what rules govern when and how a var will be created and destroyed
- in most cases, storage duration directly determines its lifetime
- local variables have automatic storage duration -> created at point of def and destroyed at end of block they are defined in
- for this reason, local varialbes are sometimes called automatic variables

Local variables in nested blocks
- works the same
- note: nested blocks are considered part of scope of the outer block in which they are defined
    - consequently, variables in outer block can be seen inside a nested block

Local variables have no linkage
- an identifier's linkage determines whether a declaration of that same identifier in a diff scope refers to the same object
- local vars have no linkage

Variables should be defined in the most limited scope
- if a var is only used within a certain block, only define it inside that block
- reduce complexity of program

Q2
- default, block scope and automatic storage duration
