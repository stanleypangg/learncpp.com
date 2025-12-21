Using a func param
- To use max<T>
- max<actual_type>(arg1, arg2)
- angled brackets to define the template argument
- when compiler encoutners func call max<int>(1, 2), it will determine that a function def for max<int>(int, int) does not already exist
    - compiler will implicitly use max<T> funciton template to create one
    - this process is caled funciton template instantiation
    - when a func is instantiate ddue to a func call, it's called implicit instantiation
    - a function instantiatied from a template is technically called a specialization, but in common language a function instance
    - template from which a specialization is proudced s called a primary template
- processs for instantiating a function
    - compiler clones primary template and replaces template tyhpe w/actual type specified

Templaet arg deduciton
- in most casese, actual types will be specified w/angle brackets
- in cases we don't need to specify actual type, we can use template argument deduction to have compiler deduce the actual type to be used
    - empty angle brackets, or none at all
    - compiler will attempt to deduce an actual type from the function args that will allow it to generate a func that matches all providded args
    - only difference btw angled and no angled
        - angled -> compiler only considers template function overloads when determining which overloaded funciton to call
        - no angle -> compiler considers both template function and non-template function overloads (non-template will be preferred)

#include <iostream>

template <typename T>
T max(T x, T y)
{
    std::cout << "called max<int>(int, int)\n";
    return (x < y) ? y : x;
}

int max(int x, int y)
{
    std::cout << "called max(int, int)\n";
    return (x < y) ? y : x;
}

int main()
{
    std::cout << max<int>(1, 2) << '\n'; // calls max<int>(int, int)
    std::cout << max<>(1, 2) << '\n';    // deduces max<int>(int, int) (non-template functions not considered)
    std::cout << max(1, 2) << '\n';      // calls max(int, int)

    return 0;
}

Func template w/non-template params
- possible

// T is a type template parameter
// double is a non-template parameter
// We don't need to provide names for these parameters since they aren't used
template <typename T>
int someFcn(T, double)
{
    return 5;
}

int main()
{
    someFcn(1, 3.4); // matches someFcn(int, double)
    someFcn(1, 3.4f); // matches someFcn(int, double) -- the float is promoted to a double
    someFcn(1.2, 3.4); // matches someFcn(double, double)
    someFcn(1.2f, 3.4); // matches someFcn(float, double)
    someFcn(1.2f, 3.4f); // matches someFcn(float, double) -- the float is promoted to a double

    return 0;
}

Instantiated funcs may not always compile
- when types don't make sense for an arg

Instantiated funcs may not always make sense semantically
- i mean due to bunch of diff type shits
- we an tell compiler instantiation of func templates w/certain args should be disallowed
- funcitno template specialization, along with = delete

Func templates and default args for non-template params
- func templates can have default args for non-template args

Becareful w/modifiable static local vars
- results may not be expected
- different instantiated functions each have their own independent static local variables

#include <iostream>

template <typename T>
void printIDAndValue(T value);

template <>
void printIDAndValue<int>(int value)
{
    static int id{ 0 };
    std::cout << ++id << ") " << value << '\n';
}

template <>
void printIDAndValue<double>(double value)
{
    static int id{ 0 };
    std::cout << ++id << ") " << value << '\n';
}

int main()
{
    printIDAndValue(12);   // calls printIDAndValue<int>()
    printIDAndValue(13);   // calls printIDAndValue<int>()

    printIDAndValue(14.5); // calls printIDAndValue<double>()

    return 0;
}

Generic programming
- template types are sometimes called generic types
- programming w/template is sometimes called generic programming

Conclusion
- can reduce code maintenance and error
- compiler creates a func for each func call w/unique set of arg types
    - can expand into crazy amount of code -> bloat and slow compiles
- tend to produce unreadable error messages that are harder to decipher than those of regular functions
