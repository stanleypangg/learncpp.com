Debugging tactics
- commenting out code
- validating code flow -> printing info
    - use std::cerr instead of std::cout (std::cout may be buffered) -> output may not be immediate -> can mislead where the issue is
    - std::cerr is unbuffered
- printing values

- may be helpful to not indent debug statements -> easier to find for removal later

#include <iostream>

int getValue()
{
std::cerr << "getValue() called\n";
	return 4;
}

int main()
{
std::cerr << "main() called\n";
    std::cout << getValue << '\n';

    return 0;
}

Using print statements isn't great
- clutter code, ouput
- require modification of code to both add and remove
- must be removed after we're done -> not reusable