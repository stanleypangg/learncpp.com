#include <iostream>
#include <cmath>

#define GRAIVITY_CONSTANT 9.8

double getHeight()
{
    std::cout << "Enter the height of the tower in meters: ";
    double height{};
    std::cin >> height;
    return height;
}

double calculateHeight(int seconds, double initialHeight)
{
    double distanceFallen{GRAIVITY_CONSTANT * std::pow(seconds, 2) / 2};
    
    double result{initialHeight - distanceFallen};

    if (result < 0)
        return 0;
    else
        return result;
}

void printCalculatedHeight(int seconds, double height)
{
    std::cout << "At " << seconds << " seconds, the ball is at height: " << height << " meters\n";
}

int main()
{
    double height{getHeight()};

    for (int i = 0; i < 6; i++)
        printCalculatedHeight(i, calculateHeight(i, height));

    return 0;
}