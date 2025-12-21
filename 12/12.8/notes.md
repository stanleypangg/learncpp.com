Null pointers
- besides a mem addr pointer can hold null value
- special value that means something has no value
- pointer does not ponit to anything
- can use value initialization

nullptr keyword
- explicitly initialize or assign a null value

Dereferencing results in undefined behavior
- can crash program

Checking for null pointers
- can use conditional to test for nullptr
- ptr == nullptr
- pointers will also implicitly conver to boolean
- nullptr converts to false, non-null to true

Use nullptr to avoid dangling pointers
- so that we can test if its null or not, so we can assume non-null is not dangling
- best practice, pointer should hold addr of valid object, or be set to nullptr

Legacy null pointe literals
- 0 and NULL
- 0 not guaranteed to represent null pointer by C++ standard
- preprocessor macro called NULL (defined in <cstddef>)

Favor references over pointers
- b/c pointers are able to change what they are pointing at, makes them dangerous
