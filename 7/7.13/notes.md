Qualified and unqualified names
- qualified -> includes an associated scope, most names are qualified w/a namesapce using the scope resolution operator
- unqualified -> does not include a scoping qualifier

Using-declarations
- using declaration allows us to use an unqualified name (w/no scope) as an alias for a qualified name

#include <iostream>

int main()
{
   using std::cout; // this using declaration tells the compiler that cout should resolve to std::cout
   cout << "Hello world!\n"; // so no std:: prefix is needed here!

   return 0;
} // the using declaration expires at the end of the current scope

- using std::cout tells compiler we're going to be using object cout from std namespace, everytime it sees cout, assume we mean std::cout
- if there's a naming conflict btwn std::cout and some other use of cout that is visible within main(), std::cout will be preferred

Using-diretctives
- allows all identifiers in a given namespace to be referenced w/o qualification from the scope of the using-directive

#include <iostream>

int main()
{
   using namespace std; // all names from std namespace now accessible without qualification
   cout << "Hello world!\n"; // so no std:: prefix is needed here

   return 0;
} // the using-directive ends at the end of the current scope

- in modern C++, using-directives offer little benefit compared to the risk
    - using-directives allow unqualified access to all names from a namespace
    - using-directives do not prefer names from the namespace identified by the using-directive over other names
    - possibility for naming conflicts to occur increases significantly

#include <iostream>

namespace A
{
	int x { 10 };
}

namespace B
{
	int x{ 20 };
}

int main()
{
	using namespace A;
	using namespace B;

	std::cout << x << '\n';

	return 0;
}

- ambiguous symbol error
- when compiler encounters a func call, it has to determine wwhich func defn to match the func call with -> prefer a func that requires no arg conversions over a func that does
- hard for a reader to tell which funcs are part of a library and what's part of the program

Scope of using-statements
- if used within a block -> names applicable t just that block
- if used in namespace -> file scope

Do not use using-statements in header files, or before an #include directive
- should not be placed anywhere where they might have an impact on code in a diff file
- ex. if placed using-statement in global namespace of a header -> all included files would also get that using-statement
- behaviour of using-statements is dependent on what identifiers have already been introduced -> order-dependent

Cancelling/replace a using-statement
- once declared, there is no way to cancel/replace w/a diff using-statement within scope in which it was declared
- best you can do is intentionally limit the scope of the using-statement from the outset using block scoping rules

Best practice
- prefer explicit namespace qualifiers over using-statements
- avoid using-directives altogether (except using namespace std::literals to access s and sv literal suffixes)
- using-declarations are ok in .cpp files after #include directive
- do not use using-statements in header files (esp in global namespace of heaer files)