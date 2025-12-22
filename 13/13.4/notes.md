Getting name out of an enumerator
- typical way, write a function that returns enumerator's name as string
- or use an array

Unscoped enumerator input
- program-defined, so language wouldn't know how to input using std::cin
- workaround is to read an integer and use static_cast
    - can only safely use if input is in range of enumerator

Getting an enumeration from a string
- can't switch on a string
    - switch expresssion must be integral or enumeration type
        - use if-statements
- what to return if user passes in invalid string?
    - "none/invalid" enumerator
    - std::optional is better

