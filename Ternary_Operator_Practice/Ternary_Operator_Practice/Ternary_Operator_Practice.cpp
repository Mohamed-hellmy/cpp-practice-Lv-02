#include <iostream>

using namespace std;

int main()
{
	int Number = 0;
	(Number >= 0) ? cout << "Positive Number" << endl : cout << "Non Positive Number" << endl;


	(Number == 0) ? cout << "Zero" << endl : ((Number > 0) ? cout << "Positive Number" << endl : cout << "Non-Positive Number" << endl);


	return 0;
}

