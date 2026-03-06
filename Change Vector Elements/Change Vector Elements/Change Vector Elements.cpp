#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector<int> vNumbers = { 1, 2, 3, 4, 5 };	
	cout << "Original vector: " << endl;
	for( const int &i : vNumbers)
	{
		cout << i << endl;
	}
	cout << endl;

	cout << "Changed vector: " << endl;
	for (int &i : vNumbers)
	{
		i *= 20;
		
		cout << i << endl;
	}

	vNumbers[0] = 50;
	cout << vNumbers[0] << endl;

	for (const int &i : vNumbers)
	{
		cout << i << endl;
	}
}

