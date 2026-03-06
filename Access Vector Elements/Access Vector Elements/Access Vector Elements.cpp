#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector<int> vNumbers = { 10, 20, 30, 40, 50 };

	cout << "First element: " << vNumbers[0] << endl;
	cout << "Second element: " << vNumbers.at(1) << endl;
}

