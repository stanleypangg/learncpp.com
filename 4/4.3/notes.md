Object sizes
- most objects take up more than 1 byte of mem
- variable names abstract details -> compiler knows how much bytes a given object uses
- compiler knows how many bytes of data need to be retrieved -> outputs appropriate machine language code to handle that detail for us
- object with n bits can hold 2^n unique values
- computers have fininte amt of free mem

Fundamental data type sizes
- C++ standard says
- An object must occupy at least 1 byte (so each object has a distinct mem addr)
- byte must be at least 8 bytes
- integral types: char, short, int, long and long long have minimum sies of 8, 16, 16, 32, 64 respectively
- char and char8_t are exactly 1 byte (at least 8 bits)

Category, Type, Minimum Size, Typical Size
Boolean	bool	1 byte	1 byte
Character	char	1 byte (exactly)	1 byte
wchar_t	1 byte	2 or 4 bytes
char8_t	1 byte	1 byte
char16_t	2 bytes	2 bytes
char32_t	4 bytes	4 bytes
Integral	short	2 bytes	2 bytes
int	2 bytes	4 bytes
long	4 bytes	4 or 8 bytes
long long	8 bytes	8 bytes
Floating point	float	4 bytes	4 bytes
double	8 bytes	8 bytes
long double	8 bytes	8, 12, or 16 bytes
Pointer	std::nullptr_t	4 bytes	4 or 8 bytes

For max portability, don't assume that objects are larger than the specified min size

sizeof operator
- unary operator that takes in a type or var -> return size of an object of that type in bytes

Performance while using / copying fundamental data types are generally not a concern