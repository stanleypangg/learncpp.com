#include <iostream>

struct Student
{
    int id{};
    int age{};
    int year{};
};

std::ostream& operator<<(std::ostream& out, const Student& s)
{
    out << s.id << ' ' << s.age << ' ' << s.year;
    return out;
}

int main()
{
    Student stan{1009132136, 21, 4};
    std::cout << stan << '\n';
    return 0;
}