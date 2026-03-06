#include <iostream>
#include <string>

using namespace std;



int main()
{
	std::string questions[] = { "1. What year was C++ created?: ",
								 "2. Who invented C++?: ",
								 "3. What is the predecessor of C++?: ",
								 "4. Is the Earth flat?" };

	std::string options[][4] = { {"A. 1969", "B. 1975", "C. 1985", "D. 1989"},
								{"A. Guido van Rossum", "B. Bjarne Stroustrup", "C. John Carmack", "D. Mark Zuckerburg"},
								{"A. C", "B. C+", "C. C--", "D. B++"},
								{"A. yes", "B. no", "C. sometimes", "D. what's Earth?"} };

	char answerKey[] = { 'C', 'B', 'A', 'B' };

	int questionsSize = sizeof(options) / sizeof(options[0]);
	int optionSize = sizeof(options[0]) / sizeof(options[0][0]);
	char guess;
	int score = 0;

	for (int i = 0; i < questionsSize; i++)
	{
		cout << questions[i] << endl;

		for (int j = 0; j < optionSize; j++)
		{
			cout << options[i][j] << endl;

		}

		cin >> guess;
		guess = toupper(guess);

		if (guess == answerKey[i])
		{
			cout << "Correct" << '\n';
			score++;

		}
		else
		{
			cout << "Wrong" << '\n';
			cout << "Right Answer is: " << answerKey[i] << '\n';
		}

	}


	std::cout << "*******************************\n";
	std::cout << "*           RESULTS           *\n";
	std::cout << "*******************************\n";
	std::cout << "CORRECT GUESSES: " << score << '\n';
	std::cout << "# of QUESTIONS: " << questionsSize << '\n';
	std::cout << "SCORE: " << (score / (double)questionsSize) * 100 << "%";

	return 0;
}

