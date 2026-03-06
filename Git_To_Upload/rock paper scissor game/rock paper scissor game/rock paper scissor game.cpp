#include <iostream>
#include <ctime>
using namespace std;


char playerinput() {

    char input;

    cout << "****************************************************" << endl;
    cout << "         Welcome, Rock Paper Scissors Game          " << endl;
    cout << "****************************************************" << endl;

    do {
		
        cout << "Invalid input. Please enter R, P, or S." << endl;
        cout << "Enter r for Rock" << endl;
        cout << "Enter p for Paper" << endl;
        cout << "Enter s for Scissor" << endl;
        cin >> input;
    } while (input != 'r' && input != 'p' && input != 's');

    return input;
}

void showChoice(char choice) {
    switch (choice) {
        case 'r':
            cout << "Rock" << endl;
            break;
        case 'p':
            cout << "Paper" << endl;
            break;
        case 's':
            cout << "Scissor" << endl;
            break;
    }
}

char computerinput() {
    srand(time(0));
    int randomNum = rand() % 3; 
    char compchoice;

    switch (randomNum) {
        case 0:
            compchoice = 'r';
            break;
        case 1:
            compchoice = 'p';
            break;
        case 2:
            compchoice = 's';
            break;
    }
    cout << "Computer chose: ";
	showChoice(compchoice);
    return compchoice;
}

void showWinner(char playerChoice, char computerChoice){

    if (playerChoice == computerChoice) {
        cout << "It's a tie!" << endl;
    } else if ((playerChoice == 'r' && computerChoice == 's') ||
               (playerChoice == 'p' && computerChoice == 'r') ||
               (playerChoice == 's' && computerChoice == 'p')) {
        cout << "Player wins!" << endl;
    } else {
        cout << "Computer wins!" << endl;
	}
}





int main() {

    char playerChoice = playerinput();
    cout << "Player chose: ";
    showChoice(playerChoice);

	char computerChoice = computerinput();

	showWinner(playerChoice, computerChoice);


}