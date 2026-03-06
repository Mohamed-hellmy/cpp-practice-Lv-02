#include <iostream>

using namespace std;

int main()
{
	int Arr[] = { 10, 20, 30, 40, 50 };


	for (int n : Arr)
	{
		cout << n << endl;
	}

	//Or

	for (int n : { 70, 80, 90, 100 })
	{
		cout << n << endl;
	}

	return 0;
}

