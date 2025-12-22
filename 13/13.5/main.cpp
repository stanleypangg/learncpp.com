#include <iostream>
#include <string_view>

enum Color
{
    red,
    yellow,
    blue,
    orange,
};

constexpr std::string_view getColorName(Color color)
{
    switch (color)
    {
    case red:    return "red";
    case yellow: return "yellow";
    case blue:   return "blue";
    case orange: return "orange";
    default:     return "???";
    }
}

std::ostream& operator<<(std::ostream& out, Color color)
{
    out << getColorName(color); // this prints to console
    return out; // b/c operator<< conventionally returns the left operand
}

int main()
{
    std::cout << red << '\n';
    return 0;
}