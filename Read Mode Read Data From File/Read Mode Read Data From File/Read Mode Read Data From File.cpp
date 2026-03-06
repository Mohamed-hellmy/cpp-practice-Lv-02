#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void print(string FileName)
{
	fstream MyFile;

	MyFile.open(FileName, ios::in);

	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			cout << Line << endl;
		}
		MyFile.close();
	}
	else
	{
		cout << "Unable to open file" << endl;
	}

}


int main()
{
    print("MyFile.txt");
}

