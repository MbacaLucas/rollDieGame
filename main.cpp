#include <iostream>
#include "random.hpp" // Header for the random number generator

// Simulates rolling two six-sided dice and returns their sum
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

    // First roll (the "come-out roll")
    int myResult{rollDie(minNumber, maxNumber)};
    int point{};

    // Immediate win or loss conditions
    if (myResult == 2 || myResult == 3 || myResult == 12)
    {
        std::cout << "you lose!"; // Craps: instant loss
    }
    else if (myResult == 7 || myResult == 11)
    {
        std::cout << "you win!"; // Natural: instant win
    }
    else
    {
        // Establish the "point" and continue rolling
        point = myResult;
        std::cout << "Point set to: " << point << "\n";

        while (true)
        {
            int nextRoll{rollDie(minNumber, maxNumber)};
            std::cout << "You rolled: " << nextRoll << " (Target: " << point << ")\n";

            // Win if you hit the point again
            if (nextRoll == point)
            {
                std::cout << "You made your point! You win!\n";
                break;
            }
            // Lose if you roll a 7 before hitting the point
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