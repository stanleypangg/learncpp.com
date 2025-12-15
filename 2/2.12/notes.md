Easy to run into duplicate definitions -> compile error with headers

Header guards
- aka include guard
- conditional compilation directives

#ifndef SQUARE_H // if guard macro is not defined, execute guarded content, o/w, exclude guarded content
#define SQUARE_H // define guard macro

int getSquareSides()
{
    return 4;
}

#endif

Even std library headers use header guards

Note: possible for two diff header files w/same filename to also use same guard name
- recommended to use more complex/unique name: PROJECT_PATH_FILE_H, FILE_LARGE-RANDOM-NUMBER_H, or FILE_CREATION-DATE_H.

Header guards guard against duplicate guarded sections in the same file!

Header guards do not work against multiple different .cpp files
- guarder macros lifecycle ends at end of each file
- the next time the header guard is seen, guarder macro is undefined -> included across different files once

Why header guards?
- shouldnt' we just avoid implementations in header files -> yes
- good for other stuff like type def

#pragma once
- alternate form of header guard
- traditional guard is in the developer's responsiblity
- #pragma once preprocesssor directive is compiler's responsibility

One case where #pragma once will fail
- if a header file is copied that it exists in multiple locations in the file system
- header guards will successfully de-dupe
- #pragma once won't since compiler won't realize they are identical

#pragma
- directive designed for compiler implementations
- with exception of #pragma once, don't expect a pragma that works on one compiler to work on another

