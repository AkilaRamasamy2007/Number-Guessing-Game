#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));          // Initialize random seed
    int randomNumber = rand() % 100 + 1;   // Random number between 1 and 100

    int guess;

    cout << "===== Number Guessing Game =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > randomNumber)
        {
            cout << "Too High! Try Again.\n";
        }
        else if (guess < randomNumber)
        {
            cout << "Too Low! Try Again.\n";
        }
        else
        {
            cout << "Congratulations! You guessed the correct number." << endl;
        }

    } while (guess != randomNumber);

    return 0;
}