#include <iostream>
using namespace std;


struct stEmployee
{
	string Name;
	int PhoneNumber;
};

int main()
{
	int a = 10;

	int *p = &a;

	cout << "Value of a: " << a << endl;

	*p = 20;

	cout << "Value pointed by p: " << *p << endl;
	//=============================================================================
	int array[5] = { 1, 2, 3, 4, 5 };	
	int* ptr = array; // Pointing to the first element of the array

	for (int i = 0; i <= 4; i++)
	{
		cout << *(ptr + i) << endl;
	}

	for (int j = 0; j <= 4 ; j++)
	{
		cout << (ptr + j) << endl;
	}
	//=============================================================================

	// Initialize stPtr1 before using it
	stEmployee Employee1, Employee2, *stPtr1 = nullptr, *stPtr2 = nullptr;
	stPtr1 = &Employee1;
	Employee1.Name = "John Doe";
	Employee1.PhoneNumber = 1234567890;
	cout << stPtr1->Name << endl;
	cout << stPtr1->PhoneNumber << endl; //->This is the same as cout << (*stPtr1).PhoneNumber << endl;

	stPtr2 = &Employee2;
	stPtr2->Name = "Jane Smith";
	stPtr2->PhoneNumber = 9876543210;

	//=============================================================================

	int x = 5;
	void* voidPtr = &x; 
	cout << "Value of x: " << *(static_cast<int*>(voidPtr)) << endl; // Cast void pointer to int pointer before dereferencing
}
