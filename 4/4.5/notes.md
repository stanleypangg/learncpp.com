Defining unsigned integers

unsigned short us;
unsigned int ui;
unsigned long ul;
unsigned long long ull;

Unsigned integer range
- 1-byte unsigned integer has range 0 to 255


Size/Type	Range
8 bit unsigned	0 to 255
16 bit unsigned	0 to 65,535
32 bit unsigned	0 to 4,294,967,295
64 bit unsigned	0 to 18,446,744,073,709,551,615

- An n-bit unsigned variable has a range of 0 to (2n)-1.

-  when no negative numbers are required, unsigned integers are good for networkign and systems with little memory

Unsigned integer overflow
- ex. 280 (9 bits) in a 1-byte unsigned integer -> overflow
- if an unsigned value is out of range -> divided by one greater than the largest number of the type, and only the remainder is kept
- 280 % 256 = 24 -> 24 is what is stored
- it "wraps around"
- possible to wrap around the other direction

Controversy
- Many devs believe we should avoid unsigned integers
- largely bc of two behaviours
- signed -> overflows top and bottom
- unsigned -> much easier to overflow from bottom of the range, which is 0

Consider the subtraction of two unsigned numbers, such as 2 and 3:

#include <iostream>

// assume int is 4 bytes
int main()
{
	unsigned int x{ 2 };
	unsigned int y{ 3 };

	std::cout << x - y << '\n'; // prints 4294967295 (incorrect!)

	return 0;
}
You and I know that 2 - 3 is -1, but -1 can’t be represented as an unsigned integer, so we get overflow and the following result:

4294967295

- another common wrap-around happens when an unsigned integer is repeatedly decremented by 1, until it tries to decrement to a negative number
- unexpected behaviour can result when you mix signed and unsigned integers
- C++ math operations w/ one signed and one unsigned integer, signed typically gets converted to unsigned and the result will be unsigned

When to use unsigned numbers
1. preferred when dealing with bit manipulation, also when well-defined wrap-around behaviour is required (encryption, random number gen, etc.)
2. unavoidable in some cases -> mainly array indexing
3. embedded systems or other processor/mem limited context, unsigned numbers is more common and accepted for performance reasonsk