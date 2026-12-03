#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int secretNumber, guess;
    int attempts = 0;

    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Generate a random number between 1 and 100
    secretNumber = rand() % 100 + 1;

    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess the number!" << endl;

    do {
        cout << "\nEnter your guess: ";

        if (!(cin >> guess)) {
            cout << "Invalid input. Please enter a number." << endl;
            return 1;
        }

        attempts++;

        if (guess > secretNumber) {
            cout << "Too High! Try a lower number." << endl;
        } else if (guess < secretNumber) {
            cout << "Too Low! Try a higher number." << endl;
        } else {
            cout << "\nCongratulations! You guessed correctly!" << endl;
            cout << "Number of attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
