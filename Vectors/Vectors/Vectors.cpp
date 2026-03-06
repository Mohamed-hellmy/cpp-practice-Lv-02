#include <iostream>
#include <vector>
using namespace std;

void ReadVector(vector <int>& vNumbers)
{
	char ReadMore = 'Y';
	int Number;

	while (ReadMore == 'y' || ReadMore == 'Y') // Check if the user wants to enter a new number
	{
		cout << "Enter A Number: ";
		cin >> Number; // Read a number from the user

		vNumbers.push_back(Number); // Add the number to the vector
		cout << "You Want To Enter A New Number? " << endl;
		cin >> ReadMore; // Read the user's response to continue or stop entering numbers
	}

}

void PrintVector(const vector <int>& vNumbers)
{
	cout << "The numbers you entered are: ";
	for (int Number : vNumbers) 
	{
		cout << Number << " ";
	}
	cout << endl;
}

int main()
{
	vector <int> vNumbers; // Initialize a vector with some integers
	ReadVector(vNumbers); // Call the function to read numbers into the vector
	PrintVector(vNumbers); // Call the function to print the numbers in the vector
	
}

