#include <iostream>
#include <string_view>
#include <string>
#include <limits>
#include <optional>

enum Pet
{
    dog,
    cat,
    cow,
    pig,
};

constexpr std::string_view getPetName(Pet pet)
{
    switch (pet)
    {
    case dog: return "dog";
    case cat: return "cat";
    case cow: return "cow";
    case pig: return "pig";
    default:  return "???";
    }
}

constexpr std::optional<Pet> getPetFromString(std::string_view sv)
{
    if (sv == "cat") return cat;
    if (sv == "dog") return dog;
    if (sv == "cow") return cow;
    if (sv == "pig") return pig;
    
    return {};
}

std::istream& operator>>(std::istream& in, Pet& pet)
{
    std::string s{};
    in >> s;

    std::optional<Pet> match{getPetFromString(s)};
    if (match) {
        pet = *match;
        return in; // return left operand
    }

    // no match found, set to invalid state
    in.setstate(std::ios_base::failbit);
    
    return in;
}

int main()
{
    std::cout << "Enter a pet";
    Pet pet{};
    std::cin >> pet;

    if (std::cin) // valid if not fail state
        std::cout << "You chose " << getPetName(pet) << '\n';
    else
    {
        std::cin.clear(); // clears error flag
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard as many chars as possible (stop ignoring when newline is reached)
        std::cout << "Your pet name was not valid\n";
    }
    return 0;
}