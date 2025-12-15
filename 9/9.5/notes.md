operator>>
- first, leading whitespaces is discarded from input buffer
- 2nd, input buffer now empty, operator>> wiats for user to enter more data ,leading whitespacer is again discarded
- 3rd, extracts as many consec characters as it can, until it encoutners either a newline or a character not valid for the var being extracted to

- if any chrs extrracted in step 3 -> success -> converted into value that is then assigned to var
- if none -> failed -> object being extracted to is assigned value 0, any future extractions will immeditaely fail until std::cin is cleared

Input validation
- inline -> prevent user from typing invalid input in first place
- post-entry
    - let user enter whatever they want into a string
        - validate, if correct -> convert string into final variable format
    - let user enter whatever they want, let std::cin and operator>> try to extract it and handle error cases
- generally, programmer provides validatio function to be called everytime user inputs a key
    - returns true -> accept key
    - false -> discard input

Types of invalid text input
- input extraction succeeds but input is meaningless
    - check whether user input is expected
    - if so, return value to caller, if not, tell user something went wrong and retry

- input extraction succeeds but user inputs additional input
    - ignore any extraneous characters
    - std::cin.ignore(int, char)
        - remove up to int chars or until char is removed
    - std::cin.ignore(std::numeric_limits<std:streamsize>::max(), '\n')
        - ignore all chars up to next '\n'
        - std::numeric_limits<std::streamsize>::max() returns largest value that can be stored in a var of type std::streamsize
        - passing into std::cin.ignore() effectively disables count check
    - in certain cases, may be better to treat extraneous input as failure case
        - std::cin.eof() returns true if last input operation reached end of input stream
        - std::cin.peek() returns next char in input stream w/o extracting it

- input extraction fails
    - detect that a prior extraction has failed
    - put std::cin back in normal operation mode -> std::cin.clear()
    - remove input that caused failure
    - std::cin.fail() -> return true if input extraction failed
    - std::cin resolves to boolean if last input extraction succeeded or not
        - more idiomatic to say !std::cin

- input extraction succeeds but user overflows a numeric value
    - std::cin goes into failure mode
    - also assigns closest in-range value to var
    - handle this error in same way as failed extraction

Checking for EOF
- special error state -> no more data available
- normally generated after input operation fails due to no data being available
- if we try to extract input from std:cin and there is none, normally doesn't generate EOF
    - certain caess it does
    - ctrl-D is unix, ctrl-Z+ENTER enters an "EOF character"
        - not actually a character, but treated as user-entered EOF request
    - when extracting EOF character, behaviour is OS-specific, typically
        - if EOF is not first char of input, all input prior to EOF flusehd, EOF is ignored
        - if EOF is first char entered, EOF error will be set, input stream may or may not be disconnected
    - altho std::cin.clear() will clear EOF error, if input stream is disconnected, next input req will also generate EOF
    - since keyboard-entered EOF is to terminate input stream -> best thing to do is detect and terminate prograam
