#include <iostream>

using namespace std;

int main()
{
	int num ;
	cout << "Enter the number of students: ";
	cin >> num;

	float* ptr = new float[num]; // Dynamically allocate an array of floats

	cout << endl;
	for (int i = 0; i < num; i++) {
		cout << "Enter grade of Student " << i + 1 << ": ";
		cin >> ptr[i]; // Store user input in the array
	}

	cout << "\nThe students grades are: " << endl;
	for (int i = 0; i < num; i++) {
		cout << "Student " << i + 1 << ": " << ptr[i] << endl; // Display the grades
	}

	delete[] ptr; // Deallocate the memory
	cout << "\nMemory deallocated successfully." << endl;	
}

