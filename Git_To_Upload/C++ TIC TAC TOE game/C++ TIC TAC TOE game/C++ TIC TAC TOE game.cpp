#include <iostream>
#include <string>
#include <ctime>
using namespace std;

void drawboard(char *spaces)
{
    std::cout << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << '\n';
}

void playerMove(char *spaces, char player)
{
    int move;
    cout << "Enter your move (1-9): ";
    cin >> move;
    move--; // Adjust for 0-based index
    if (0 <= move < 9 && spaces[move] == ' ')
    {
        spaces[move] = player;
    }
    else
    {
        cout << "Invalid move. Try again." << endl;
        playerMove(spaces, player);
    }
}

void computerMove(char *spaces, char computer)
{
    srand(time(0));
    int move;
    do
    {
        move = rand() % 9;
    } while (spaces[move] != ' ');
    spaces[move] = computer;
}

bool checkWin(char *spaces, char player, char compute){

    if ((spaces[0] != ' ') && (spaces[0] == spaces[1]) && (spaces[1] == spaces[2])) {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[3] != ' ') && (spaces[3] == spaces[4]) && (spaces[4] == spaces[5])) {
        spaces[3] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[6] != ' ') && (spaces[6] == spaces[7]) && (spaces[7] == spaces[8])) {
        spaces[6] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[0] != ' ') && (spaces[0] == spaces[3]) && (spaces[3] == spaces[6])) {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[1] != ' ') && (spaces[1] == spaces[4]) && (spaces[4] == spaces[7])) {
        spaces[1] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[2] != ' ') && (spaces[2] == spaces[5]) && (spaces[5] == spaces[8])) {
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[0] != ' ') && (spaces[0] == spaces[4]) && (spaces[4] == spaces[8])) {
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if ((spaces[2] != ' ') && (spaces[2] == spaces[4]) && (spaces[4] == spaces[6])) {
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else {
        return false;
    
    }
}

bool checkTie(char *spaces){
    for (int i = 0; i < 9; i++) {
        if (spaces[i] == ' ') {
            return false;
        }
    }
    std::cout << "IT'S A TIE!\n";
    return true;
}

int main()
{
	char spaces[9] = { ' ',' ',' ',' ',' ',' ',' ',' ',' ' };
	char player = 'X';
	char computer = 'O';
	bool running = true;

	drawboard(spaces);

    while (running) {

        playerMove(spaces, player);
        drawboard(spaces);

        if (checkWin(spaces, player, computer))
        {
			running = false;
			break;
        }
		else if (checkTie(spaces))
        {
        	running = false;
			break;
        }

        computerMove(spaces, computer);
        drawboard(spaces);
        if (checkWin(spaces, player, computer))
        {
			running = false;
            break;
        }
        else if (checkTie(spaces))
        {
			running = false;
			break;
	    }

    }

		cout << "Thank you for playing!" << endl;
        cout << "Bye!" << endl;


	return 0;
}

