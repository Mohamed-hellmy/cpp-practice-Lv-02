#include <iostream>

using namespace std;

int ReadNumber()
{
	int Number;

	cout << "Enter a number between 1 and 100: ";
	cin >> Number;

	while (cin.fail())
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');


		cout << "Enter a number between 1 and 100: ";
		cin >> Number;
	}

	return Number;
}


int main()
{

	int Number = ReadNumber();
	cout << "You entered: " << Number << endl;

	return 0;
}
