#include <iostream>
#include "random.h"

int getGuess(int num)
{
    std::cout << "Guess #" << num << ": ";
    int guess{};
    std::cin >> guess;
    return guess;
}

bool getResult(int target, int guess)
{
    if (guess < target)
    {
        std::cout << "Your guess is too low.\n";
        return false;
    } 
    else if (guess > target)
    {
        std::cout << "Your guess is too high.\n";
        return false;
    } 
    else 
    {
        std::cout << "Correct! You win!\n";
        return true;
    }
}

bool gameLoop()
{
    std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.\n";

    bool won{false};
    const int target{Random::get(1, 100)};

    for (int i{1}; i <= 7; ++i)
    {
        const int guess{getGuess(i)};
        if (getResult(target, guess))
        {
            won = true;
            break;
        }
    }

    if (!won)
    {
        std::cout << "Sorry, you lose. The correct number was " << target << ".\n";
    }

    char userInput{};
    do {
        std::cout << "Would you like to play again (y/n)? ";
        std::cin >> userInput;
    } while (userInput != 'y' && userInput != 'n');

    return userInput == 'y';
}

int main()
{
    while (gameLoop());

    std::cout << "Thank you for playing.";

    return 0;
}