#include <iostream>

using namespace std;

int main()
{
    cout << "No namespace prefix needed or scope resolution operator!";
    
    int x{};
    cin >> x;

    cout << "The value of x is: " << x << '\n';
    return 0;
}