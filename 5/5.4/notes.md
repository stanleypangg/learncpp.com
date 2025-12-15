Optimization
- modifying software to work more efficiently
- can be done by hand

Profiler
- program to see how long various parts of program takes to run, which are impacting overall performance
- programmers can then optimize with info

Optimizer
- program that optimizes
- looks for ways to improve statements or expressions by rewriting, reordering or eliminating them according to architectures
- ex. i = i * 2 could be rewritten as i *= 2, i += i, i <<= 1
- modern C++ compilers are optimizing compilers
- optimizations have tradebacks, so compilers support multiple optimization levels -> when to optimize, how agreesive, what kind prioritze (speed vs size)
- most default to none, IDE will likely automatically configure

as-if rule
- compiler can modify a program however it likes to produce more optimized code as long as those modifications do not affect a program's "observable behavior"
- exception: unnecessary calls to a copy constructor can be omitted even if those constructors have observable behaviour

An optimization opportunity

Consider the following short program:

#include <iostream>

int main()
{
	int x { 3 + 4 };
	std::cout << x << '\n';

	return 0;
}

- if no optimization, compiler generates executable to calculate 3 + 4 at runtime
- repeated executions would lead to repeated calculations -> wasteful

Compile-time evaluation
- modern C++ compilers are capable of fully/partially evaluating at compile-time
- this is caleld compile-time evaluation
- reduces repeated work that would be done at runtime
- allows resulting exeutables to be faster and smaller (at cost of slightly slower compilation times)

Constant folding
- compiler replaces expression that have literal operands w/result of expression
- ex. compiler turns 3 + 4 to 7
- no longer need to spend CPU cycles calculating 3 + 4 at runtime


Constant propagation

The following program contains another optimization opportunity:

#include <iostream>

int main()
{
	int x { 7 };
	std::cout << x << '\n';

	return 0;
}

- x is initialized -> 7 is stored to mem alocated for x
- next line, program goes out to mem again to fetch value of 7
- two mem access operations (one to store, one to fetch)
- constant propagation replaces variables known to have constant values w/their values
- compiler realizes that x always has constant value 7, replaces any use of x with value 7

#include <iostream>

int main()
{
	int x { 7 };
	std::cout << 7 << '\n';

	return 0;
}

- removes need for program to fetch value of x
- constant prapagation may produce a result that can be further optimized with constant folding

Dead code elimination
- compiler removes code that my be executed but has no effect on program's behaviour

#include <iostream>

int main()
{
	int x { 7 };
	std::cout << 7 << '\n';

	return 0;
}

- x is initialized, but never used anywhere, so it has no effect on program behaviour
- dead code elimination would remove the definition of x
- the variable has been "optimized out" or "optimized away"

Const variables are easier to optimize
- constant propagation may be harder for compiler, since it has to realize a non-const variable doesn't actually change (even though it could)
- compiler's capability comes down to complexity of program and how sophisticated compiler's optimization routines are
- help compiler optimize more effectively by using constant variables wherever possible
- compiler has guarantee a varialbe can't be changed -> compiler will more likely apply constant propagation

Optimization can make programs harder to debug
- optimizing results in variables, expressions, statements, and function calls may be rearranged, modified, replaced, or removed entirely
- at runtime, it's hard to debug compiled code that no longer correlates well w/original source code
- at compile-time, we have little visibliity and tools to hlep us understand what the compiler is doing
- to minimize issues, debug builds will typically leave optimizations turned off

Nomenclature
- compile-time constant is a constant whose value is known at compile-time, ex. literals, constant objects whose initializers are compile-time constants
- runtime constants value is determined in a runtime context, ex. constant function parameters, constant objects whose initializers are non-constants or runtime constants

Although you will encounter these terms out in the wild, in C++ these definitions are not all that useful:

Some runtime constants (and even non-constants) can be evaluated at compile-time for optimization purposes (under the as-if rule).
Some compile-time constants (e.g. const double d { 1.2 };) cannot be used in compile-time features (as defined by the language standard).