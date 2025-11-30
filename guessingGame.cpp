/*
    Random Number Guessing Game
    By: Pungent
    Lang: C++
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

int main()
{
    int counter = 0;
    int guess = 0;
    // 0 <= Random Number <= 100
    int min = 0;
    int max = 100;
    srand(static_cast<unsigned int>(time(NULL)));
    int randomNum = (rand() % (max - min + 1)) + min;

    std::cout << "~~~~~~~~~~~~~~~~~~~~\nNumber guessing game\n~~~~~~~~~~~~~~~~~~~~";
    while (guess != randomNum)
    {

        if (counter == 7)
        {
            std::cout << "\nLoser.\nYou're out of tries.\nThe correct number was " << randomNum << ".\n";
            return 0;
        }

        std::cout << "\nEnter your guess \nhere -> ";
        std::cin >> guess;

        if (std::cin.fail())
        {
            // Allow program to continue when non-numeric arguments are input
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nThat was not a valid guess.\n";
            std::cout << "Trys left: " << "(" << 7 - counter << ")" << "\n";
            counter++;
            continue;
        }

        if (guess > randomNum)
        {
            counter++;
            std::cout << "\nToo large.\n";
            std::cout << "Trys left: " << "(" << 7 - counter << ")" << "\n";
        }
        else if (guess < randomNum)
        {
            counter++;
            std::cout << "\nToo small.\n";
            std::cout << "Trys left: " << "(" << 7 - counter << ")" << "\n";
        }
    }
    std::cout << "\nYou Win!\nThe correct answer was " << randomNum << ".\n";
    return 0;
}
