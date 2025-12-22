#include <iostream>
#include <type_traits>

enum class Color
{
    red,
    blue,
    yellow,
    green,
    orange,
};

template <typename T>
constexpr auto operator+(T a) noexcept
{
    return static_cast<std::underlying_type_t<T>>(a);
}

int main()
{
    std::cout << +Color::red << '\n';
    return 0;
}