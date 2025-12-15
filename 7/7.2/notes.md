Defining your own namespaces
- w/namespace keyword
- user-defined namespaces

namespace NamespaceIdentifier
{
    // content of namespace here
}

Accessing a namespace w/scope resolution operator (::)
- tell compiler to look in a particular namespace for an identifier
- identifier specified by right-hand operator should be looked for in the scope of the left-hand operand

#include <iostream>

namespace Foo // define a namespace named Foo
{
    // This doSomething() belongs to namespace Foo
    int doSomething(int x, int y)
    {
        return x + y;
    }
}

namespace Goo // define a namespace named Goo
{
    // This doSomething() belongs to namespace Goo
    int doSomething(int x, int y)
    {
        return x - y;
    }
}

int main()
{
    std::cout << Foo::doSomething(4, 3) << '\n'; // use the doSomething() that exists in namespace Foo
    return 0;
}

Using scope resolution operator w/no name prefix
- in this case, identifier is looked for in the global namespace

Identifier resolution from within a namespace
- identifier within namespac eis used w/no scope resolution provided -> compiler will try to match declaration in that same namespace, if none found, compiler will check each containing namesapace to see if a match is found, w/global namespace checked last
- this is an example of scope resolution w/no namespace is a good idea

Forward declartion of content in namespaces
- declare forward declaration in header files in namespace

Multiple namespace blocks are allowed
- legal to declare namespace blocks of same name in multiple locations -> all declarations are considered part of the namespace
- standard library makes extensive use of this feature

Nested namespaces

#include <iostream>

namespace Foo
{
    namespace Goo // Goo is a namespace inside the Foo namespace
    {
        int add(int x, int y)
        {
            return x + y;
        }
    }
}

int main()
{
    std::cout << Foo::Goo::add(1, 2) << '\n';
    return 0;
}

- C++17
#include <iostream>

namespace Foo::Goo // Goo is a namespace inside the Foo namespace (C++17 style)
{
    int add(int x, int y)
    {
        return x + y;
    }
}

int main()
{
    std::cout << Foo::Goo::add(1, 2) << '\n';
    return 0;
}

Namespace aliases
- b/c typing full qualified name can b painful
- namespace Namespace = A::B;

#include <iostream>

namespace Foo::Goo
{
    int add(int x, int y)
    {
        return x + y;
    }
}

int main()
{
    namespace Active = Foo::Goo; // active now refers to Foo::Goo

    std::cout << Active::add(1, 2) << '\n'; // This is really Foo::Goo::add()

    return 0;
} // The Active alias ends here

- benefit: if you want to relocate contents of Foo::Goo, can just make Active alias new destination

How to use namespaces
- Note: not designed to implement an information hierarchy - implemented to prevent naming collisions
- small apps typically don't need, for larger projets that include lots of 3rd party libraries, namespacing can help prevent collisions w/libraries that aren't properly namespaced
- any code distributed to other should def be namespaced -> bonus: helps editor auto-complete and suggestion
- in multi-team orgs, two-level or even three-level are often used
These often take the form of one of the following:
Project or library :: module (e.g. Foologger::Lang)
Company or org :: project or library (e.g. Foosoft::Foologger)
Company or org :: project or library :: module (e.g. Foosoft::Foologger::Lang)