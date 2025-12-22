#include <iostream>

struct Advertising
{
    int adsWatched{};
    double clickRate{};
    double avgEarnings{};
};

Advertising getAdvertisingData()
{
    std::cout << "How many ads were watched?: ";
    int adsWatched{};
    std::cin >> adsWatched;

    std::cout << "What percentage of users clicked on an ad?: ";
    double clickRate{};
    std::cin >> clickRate;

    std::cout << "What are the average earnings per clicked ad?: ";
    double avgEarnings;
    std::cin >> avgEarnings;

    return Advertising {adsWatched, clickRate, avgEarnings};
}

void printAdvertisingRevenue(Advertising ar)
{
    std::cout << ar.adsWatched << " ads were watched.\n";
    std::cout << ar.clickRate << " of users clicked on the ad.\n";
    std::cout << "The average earnings per clicked ad is " << ar.avgEarnings << '\n';
    std::cout << "This ad made $" << ar.adsWatched * ar.clickRate * ar.avgEarnings << ".\n";
}

int main()
{
    Advertising a{getAdvertisingData()};
    printAdvertisingRevenue(a);
    return 0;
}