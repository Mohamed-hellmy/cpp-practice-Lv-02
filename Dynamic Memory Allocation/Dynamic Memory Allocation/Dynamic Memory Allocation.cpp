#include <iostream>

using namespace std;

int main()
{
    int *ptrX;
	float* ptrY;

	ptrX = new int;
	ptrY = new float;
	
	*ptrX = 10;
	*ptrY = 3.14;

	cout << "Value of ptrX: " << *ptrX << endl;
	cout << "Value of ptrY: " << *ptrY << endl;

	delete ptrX;
	delete ptrY;
	
	cout << "Memory deallocated successfully." << endl;


	return 0;
}

