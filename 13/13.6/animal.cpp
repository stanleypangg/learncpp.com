#include <string_view>
#include <iostream>

enum class Animal
{
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};

constexpr std::string_view getAnimalName(Animal name)
{
    switch (name)
    {
    case Animal::pig: 
        return "pig";
    case Animal::chicken:
        return "chicken";
    case Animal::goat:
        return "goat";
    case Animal::cat:
        return "cat";
    case Animal::dog:
        return "dog";
    case Animal::duck:
        return "duck";
        
    default:
        return "???";
    }
}

void printNumberOfLegs(Animal name)
{
    std::cout << "A " << getAnimalName(name) << " has ";

    switch (name)
    {
    case Animal::pig:
    case Animal::goat:
    case Animal::cat:
    case Animal::dog:
        std::cout << 4;
        break;

    case Animal::duck:
    case Animal::chicken:
        std::cout << 2;
        break;

    default:
        std::cout << "???";
        break;
    }

    std::cout << " legs\n";
}

int main()
{
    std::cout << getAnimalName(Animal::goat) << '\n';
    printNumberOfLegs(Animal::pig);
    printNumberOfLegs(Animal::duck);
    return 0;
}