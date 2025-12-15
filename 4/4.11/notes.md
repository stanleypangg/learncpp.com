Char
- integral type
- integers held by a char var are interpreted as an ASCII character
- codes 0-31 and 127 are called unprintable chars, used to control peripheral devices, obsolete, results are dependent on OS
- codes 32-126 are printable

Initialize chars w/character literals

char ch{ 'a' };

Can also with integers, but should be avoided

Inputting chars
- char variables can only hold one char, rest of the user input if there is, is left in input buffer

Extracting whitespace
- since extracting input ignores leading whitespace, can lead to unexpected results when you want to extract whitespace char to a char variable
- solution: std::cin.get(), this function does not ignore leading whitespace

Char size
- always 1 byte in size
- may be signed or unsigned
    - for use with small integers 

Escape sequences
- \n, \t, \', \", \\

Multicharacter literals
- C++ support multicharacter literals for backwards compatability
- not part of C++ standard, value is not strictly defined, avoid them

w_char_t, char8_t, char16_t, char32_t
- Unicode characters
- won't need to use unless planning on making program Unicode copatible
- wchar_t should be avoided in almost all casees