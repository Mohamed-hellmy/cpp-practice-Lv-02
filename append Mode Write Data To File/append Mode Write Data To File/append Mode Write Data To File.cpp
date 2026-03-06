#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	fstream MyFile;

	MyFile.open("MyFile.txt", ios::out | ios::app);

	if (MyFile.is_open())
	{
		MyFile << "This is the first line." << endl;
		MyFile << "This is the second line." << endl;
		MyFile.close();
		cout << "Data has been written to the file successfully." << endl;
	}
	else
	{
		cout << "Unable to open the file." << endl;
	}
}

