Recall error handling so far
- have void return a bool communicating success or failure
- have value return a sentinel
    - programmer has to know about them
    - different version of same func may use diff sentinel
    - does not work for all funcs where all possible sentinel values are valid reutrn types

Returning std::optional
- C++17
- class template type that implements an optional value
- <optional>
- std::optional<T>
    - have type T or not
    - not is either {} or std::nullopt
- can use std::optional<T>.has_value() or impliciit boolean conversion to check if std::optional has a value
- to get the value, we can
    - dereference (undefined if there is no value)
    - call .value() (throws std::bad_optional_access if ther is no value)
    - call .value_or(val) (valued stored, or val param if ther eis no value)
- usage syntax is essentially identical to a pointer
- semantially quite different
    - pointer has reference semantics -> references some other object, assignment copies pointer
    - std::optional has value semantics -> contains value, assignment copies value (which includes the T value)

Pros and cons of returning a std::optional
- pros:
    - documents if function has a return value or not
    - don't have to remember which value is being returned as a sentinel
    - convenient and intuitive syntax
- cons:
    - we have to make sure std::optional contains a value b4 dereferencing, or else undefined behaviour
    - does not provide a way to pass back info about why the function failed
- still a good choice, unless function needs to return additional info

std::optional as an optional func param
- con of using pointer, is non-nullptr args must be an lvalue (so its address can be passed into the function)
- std::optional can be used instead
    - helps document
    - can pass in an rvalue
    - since copied, can be probelmatic if T is an expensive copy type
    - does not support references
        - can use std::reference_wrapper
- in many cases, function overloading provides a superior solution

