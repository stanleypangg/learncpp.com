Member access
- each member of a class type has a property called an access level
- public, private and protected
- whenever a member is accessed, compiler checks whether access level of the member permits that member to be accessed
    - if not, compile error
- this access level system is informally called access controls

Members of a struct are public by default
- public members have no restrictions on how they are accessed
- the public: code that exists outisde members of a given class type

Members of a class are private by default
- private members can only be accessed by other members of the same class
    - includes aggreagate initialization -> they can't have private or protected non-static data members

Naming private member vars
- common: m_ prefix
- easy differentiate data members from function params or local vars within a member func
- same reason for s_ for local static variables, g_ for globals
- avoid naming collisions btwn private member vars and names of local vars, functino params and member funs

Setting access levels via access specifiers
- explicitly set access level of our members w/access specifiers
- public:, private: protected:

class Date
{
// Any members defined here would default to private

public: // here's our public access specifier

    void print() const // public due to above public: specifier
    {
        // members can access other private members
        std::cout << m_year << '/' << m_month << '/' << m_day;
    }

private: // here's our private access specifier

    int m_year { 2020 };  // private due to above private: specifier
    int m_month { 14 }; // private due to above private: specifier
    int m_day { 10 };   // private due to above private: specifier
};

int main()
{
    Date d{};
    d.print();  // okay, main() allowed to access public members

    return 0;
}

- since classes default to private access, we can omit private:
    - may be good to still be explicit for clarity

Best practices for structs and classes
- structs shoudl avoid access specifiers altogether
    - we want structs to be aggreagtes
- classes generally should only have private (or protected) data members
- classes normally have public member functions, but occassionally made private

Access levels work on a per-class basis
- NOT per-object basis
- objects of the same class can also access private members of any other object of the same class that is in scope

Technical and practical diff btwn structs and classes
- class defaults to private, struct defaults members to public
- structs inherit from other class types publicly and classes inherit privately
- that's it
- in practice, use them differently
- use a struct 
    - simple colletion of data that doesn't benefit from rrestriitng access
    - aggregate initialization is sufficient
    - no class invariatns, class setup needs, or cleanup needs
- use a class otherwise
