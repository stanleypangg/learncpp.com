Assumption error
- when function returns -> assume function was successsful when it was not
- receives input -> assume input was in correct format and semantically valid
- function call -> assume args would be semantically valid

Handling errors in functions
- handle error within function
- pass error back to caller to deal w/
- halt the program
- throw an exception

Handling error within function
- best strat
- error can be contained w/o impacting any code outside
- retry until successful or cancel operation

Sentinel value
- value that has some special meaning in the context of a func or alg

Fatal error
- non-recoverable
- best thing to do is terminate the program

Exceptions
- b/c return error from func back to caller is complicated

std::cerr vs std::cout
- interactive apps -> users will interact with after running
- non-interactive appss
    - tools -> non-interactive apps that are launched in order to produce some immediate result, and terminate after producing such a rseult
    - services -> non-interace apps taht run silently in background to perform some ongoing function
- std::cout 
    - for all conventional, user-facing text
    - interactive program -> normal user-facing error messages
- std::cerr
    - interatctive -> std::cerr or logfile for status and diagnostic info (that isn't interesting for normal users)
    - non-interactive -> error output only