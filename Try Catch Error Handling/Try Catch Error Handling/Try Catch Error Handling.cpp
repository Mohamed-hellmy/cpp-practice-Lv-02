#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector<int> vNumber = { 1, 2, 3 };

	try
	{
		cout << vNumber.at(5) << endl;
	}
	catch (...)
	{
		cout << "out of range" << endl;
	}
}

