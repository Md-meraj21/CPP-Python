#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()

using namespace std;

// Function to get the computer's choice
string getComputerChoice() {
    int choice = rand() % 3; // Generates a number between 0 and 2
    if (choice == 0) return "rock";
    if (choice == 1) return "scissor";
    return "paper";
}
// Function to determine the winner of a round
string determineWinner(const string& userChoice, const string& computerChoice) {
    if (userChoice == computerChoice) return "draw";
    if ((userChoice == "paper" && computerChoice == "rock") ||
        (userChoice == "rock" && computerChoice == "scissor") ||
        (userChoice == "scissor" && computerChoice == "paper")) {
        return "user";
    }
    return "computer";
}

int main() {
    srand(static_cast<unsigned>(time(0))); // Seed the random number generator

    while (true) {
        int ucount = 0;
        int ccount = 0;

        cout << "Game Start......\n";
        cout << "1 yes | start game\n";
        cout << "2 no | exit\n";

        int uc;
        cin >> uc;

        if (uc == 1) {
            for (int a = 1; a <= 5; ++a) {
                cout << "1. rock\n";
                cout << "2. scissor\n";
                cout << "3. paper\n";

                int userInput;
                cin >> userInput;

                string userChoice;
                if (userInput == 1) userChoice = "rock";
                else if (userInput == 2) userChoice = "scissor";
                else if (userInput == 3) userChoice = "paper";

                string computerChoice = getComputerChoice();

                cout << "Computer Value --> " << computerChoice << endl;
                cout << "User Value --> " << userChoice << endl;

                string result = determineWinner(userChoice, computerChoice);

                if (result == "draw") {
                    cout << "Match Draw" << endl;
                    ucount++;
                    ccount++;
                } else if (result == "user") {
                    cout << "You win" << endl;
                    ucount++;
                } else {
                    cout << "Computer wins" << endl;
                    ccount++;
                }
            }

            if (ucount == ccount) {
                cout << "Final Game Draw" << endl;
                cout << "Computer Value --> " << ccount << endl;
                cout << "User Value --> " << ucount << endl;
            } else if (ucount > ccount) {
                cout << "Finally, user wins" << endl;
                cout << "Computer Value --> " << ccount << endl;
                cout << "User Value --> " << ucount << endl;
            } else {
                cout << "Computer Wins The Game" << endl;
                cout << "Computer Value --> " << ccount << endl;
                cout << "User Value --> " << ucount << endl;
            }
        } else {
            break;
        }
    }

    return 0;
}

