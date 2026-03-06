#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    fstream MyFile;

	MyFile.open("MyFile.txt", ios::out); // Open the file in write mode

	if (MyFile.is_open())
	{
		MyFile << "First Line\n"; // Write data to the file
		MyFile << "Second Line\n";
		MyFile.close(); // Close the file
		cout << "Data written to the file successfully." << endl;
	}
	else
	{
		cout << "Unable to open the file." << endl;
	}
	return 0;

	
}

