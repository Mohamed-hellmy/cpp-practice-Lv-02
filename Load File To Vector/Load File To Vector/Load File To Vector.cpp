#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

void LoadFileToVector(const string& FileName, vector<string>& MyVector)
{
	fstream MyFile;               

	MyFile.open(FileName, ios::in);

	if (MyFile.is_open())
	{
		string Line;

		while (getline(MyFile, Line))
		{
			MyVector.push_back(Line);
		}
		MyFile.close();
	}
}


void SaveVectorToFile(const string& FileName, vector<string>& vFileContent)
{

	fstream MyFile;
	MyFile.open("MyFile.txt", ios::out);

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
	vector<string> vFileContent;
	LoadFileToVector("MyFile.txt", vFileContent);

	for (string &Line : vFileContent)
	{
		cout << Line << endl;
	}
	
}

