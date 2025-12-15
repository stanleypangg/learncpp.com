Literals
- value inserted directly into the code
- type deduced from value

By default:

Literal value	Examples	Default literal type	Note
integer value	5, 0, -3	int	
boolean value	true, false	bool	
floating point value	1.2, 0.0, 3.4	double (not float!)	
character	‘a’, ‘\n’	char	
C-style string	“Hello, world!”	const char[14]	see C-style string literals section below

Literal suffixes
- if default type of a literal is not what u want, u can change type w/suffix

Data type	Suffix	Meaning
integral	u or U	unsigned int
integral	l or L	long
integral	ul, uL, Ul, UL, lu, lU, Lu, LU	unsigned long
integral	ll or LL	long long
integral	ull, uLL, Ull, ULL, llu, llU, LLu, LLU	unsigned long long
integral	z or Z	The signed version of std::size_t (C++23)
integral	uz, uZ, Uz, UZ, zu, zU, Zu, ZU	std::size_t (C++23)
floating point	f or F	float
floating point	l or L	long double
string	s	std::string
string	sv	std::string_view

Suffix casing
- most suffixes are not cas sensitive

Integral literals
- general don't need suffixes for integral literals

int main()
{
    int a { 5 };          // ok: types match
    unsigned int b { 6 }; // ok: compiler will convert int value 6 to unsigned int value 6
    long c { 7 };         // ok: compiler will convert int value 7 to long value 7

    return 0;
}

Floating point literals
- by default floating point literals are doubles
- suffix f to make float
- can use scientificc notation for floating point literals
    - ex. 6.02e23 -> 6.02 * 10^23

String literals
- for historical reasons, strings are not a fundamental type in C++
- C strings or C-style strings
- C-style strings have implicit null terminator
- unlike most other literals, C-style string literals are const objects that are created at the start of the program and are guaranteed to exist for the entirety of the program
- unlike string literals, std::string and std::string_view literals create temporary objects


Magic Numbers
- bad practice, does not provide context

