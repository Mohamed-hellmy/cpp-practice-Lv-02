#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

void SaveVectorToFile(const string& Filename, vector<string>& vFileContent)
{

	fstream MyFile;
	MyFile.open(Filename, ios::out); 

	if (MyFile.is_open())
	{
		for (const auto& Line : vFileContent)
		{
			if (Line != "")
			{
				MyFile << Line << endl;
				cout << "Line saved: " << Line << endl;
			}
		}
		MyFile.close();
	}
	else
	{
		cout << "Unable to open file";
	}

}
int main()
{
    vector<string> vFileContent{"Line 1", "Line 2", "Line 3"};

	SaveVectorToFile( "MyFile.txt", vFileContent );
}

