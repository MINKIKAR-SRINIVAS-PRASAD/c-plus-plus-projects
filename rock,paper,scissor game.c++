#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string getChoiceName(int choice) {
    switch (choice) {
        case 1: return "Rock";
        case 2: return "Paper";
        case 3: return "Scissors";
        default: return "Invalid";
    }
}

int main() {
    int userChoice, computerChoice;
    char playAgain;

    srand(time(0)); // seed for random number

    do {
        cout << "\n====== ROCK, PAPER, SCISSORS ======\n";
        cout << "1. Rock\n";
        cout << "2. Paper\n";
        cout << "3. Scissors\n";
        cout << "Enter your choice: ";
        cin >> userChoice;

        if (userChoice < 1 || userChoice > 3) {
            cout << "Invalid choice! Try again.\n";
            continue;
        }

        computerChoice = rand() % 3 + 1;

        cout << "You chose: " << getChoiceName(userChoice) << endl;
        cout << "Computer chose: " << getChoiceName(computerChoice) << endl;

        // Determine winner
        if (userChoice == computerChoice) {
            cout << "It's a Draw! 😐\n";
        } else if ((userChoice == 1 && computerChoice == 3) ||
                   (userChoice == 2 && computerChoice == 1) ||
                   (userChoice == 3 && computerChoice == 2)) {
            cout << "You Win! 🎉\n";
        } else {
            cout << "Computer Wins! 🤖\n";
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank you for playing Rock, Paper, Scissors!\n";
    cout << "Designed by MR.Minki 🎮\n";
    cout << "Contact: 7671****35\n";

    return 0;
}
