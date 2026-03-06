#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector<int> vNumbers { 1, 2, 3, 4, 5 };

	vector<int>::iterator ittr ;

	for (ittr = vNumbers.begin(); ittr != vNumbers.end(); ittr++)
	{
		cout << *ittr << endl;

	}
}

