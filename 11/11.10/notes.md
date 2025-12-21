main.cpp

#include <iostream>

template <typename T>
T addOne(T x); // function template forward declaration

int main()
{
    std::cout << addOne(1) << '\n';
    std::cout << addOne(2.3) << '\n';

    return 0;
}

add.cpp

template <typename T>
T addOne(T x) // function template definition
{
    return x + 1;
}

- linker error
- main.cpp has calls to int addOne<int>(int) and double addOne<double>(double)
- in normal functions, these definitions would exist in add.cpp
- in this scenario, thsee functions would not be instantiated in add.cpp, since there are no uses of this template in add.cpp
- result is a linker error
- to address this, put all template code in header file
    - any files that need access to template can #include relevant header, and have its own version of the template
    - does not violate ODR b/c template definitions are not considered in ODR
    - instantiated functions from template does not violate ODR either, sinc ethey are implicitly inline
    