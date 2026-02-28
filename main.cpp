#include <iostream>
#include "random.hpp"

int rollDie(int min, int max)
{
    int dieOne{Random::get(min, max)};
    int dieTwo{Random::get(min, max)};
    return dieOne + dieTwo;
}

void playCraps()

{
    constexpr int minNumber{1};
    constexpr int maxNumber{6};
    int myResult{rollDie(minNumber, maxNumber)};
    int point{};

    if (myResult == 2 || myResult == 3 || myResult == 12)
    {
        std::cout << "you lose!";
    }
    else if (myResult == 7 || myResult == 11)
    {
        std::cout << "you win!";
    }
    else
    {
        point = myResult;
        while (true)
        {
            int nextRoll{rollDie(minNumber, maxNumber)};
            std::cout << "You rolled: " << nextRoll << " (Target: " << point << ")\n";

            if (nextRoll == point)
            {
                std::cout << "You made your point! You win!\n";
                break;
            }
            else if (nextRoll == 7)
            {
                std::cout << "You rolled a 7... You lose!\n";
                break;
            }
        }
    }
}

int main()
{
    playCraps();

    return 0;
}