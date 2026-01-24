Implementation and interfaces in class types
- interface -> defines how a user of the class type interacts w/objects of the clas type
- implementation -> code that makes class behave as intended

Data hiding
- technique used to enforce seperation of interface and implementation by hiding implementation from a user
- in C++, ensure data members are private
- force users to manipualate objects using public interface
- makes classes easier to use, reduces complexity -> users dont have to care about how a class is implemented
- helps maintain invariants
    - when we give direct access to users, they are responsible for maintaining any invariants
- allows us to do better error detection
    - make class be able to detect and handle errors
- makes it possible to change implementaiton details w/o breaking existing programs
    - as long as we don't change public interface of the class, program that uses the interface does not change at all
    - can change implementation and not affect the program!
- easier to debug

Prefer non-member func to member func
- non-member are not part of interface of your class
    - lessens complexity on the class
- non-member enforces encapsulation
    - b/c they have to work thru the public interface of the class
- do not need to be considered when making changes to the implementation of the class
    - as long as public interface doesn't change in an incompatible way
- easier to debug
- application specific data and logic can be seperated from the reusable protions of the class

When to make a function member vs non-member
- member if you have to
    - ex. constructors, destructors, etc.
- member if function needs access to private/protected data that should not be exposed
- non-member otherwise
- consider: when a non-member function requires addition of access functions to faciliate, consider tradeoffs
    - adding access functions -> increase size and complexity of class interface, may not be worth unless used frequently
    - access functions should not be used on data that should not be directly accessible, or would let user violate class invariant
- non-member makes it so
    - the logic is not committed to the class, allowing app-specific implementation
    - reduce size + complexity of the class interface + implementation
    - strengthens encapsulation as non-member funcs must go through the public interface

Order of member declaration
- non-member code requiers definition before use
- in a class, this limitation does not exist
- how to order?
    - two approaches
    - private members frst then public
        - traditional declare-before-use style
    - public then private
        - can see public interface first, then implementation after
- modern C++ recommends second one, good for sharing code
- best practice: public -> protected -> private
