#include <iostream>
#include <fstream>  
#include <string>
#include <vector>
using namespace std;

void LoadDataFromFileToVector(string FileName, vector<string>& vFileContent)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in); 
	if(MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			vFileContent.push_back(Line); 
			cout << Line << endl;
		}

		MyFile.close();
	}
}

void SaveVectorToFile(string FileName, vector<string> vFileContent2)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);
	if(MyFile.is_open())
	{
		for (string& Line : vFileContent2)
		{
			if (Line != "") 
			{
				MyFile << Line << endl;

			}

		}
		MyFile.close();
	}
}

void DeleteRecordFromFile(string FileName, string RecordToDelete)
{
	vector<string> vFileContent;
	LoadDataFromFileToVector(FileName, vFileContent);

	for (string& Line : vFileContent)
	{
		if(Line == RecordToDelete)
		{
			Line = ""; 
			
		}
	}
	SaveVectorToFile(FileName, vFileContent);

}

void UpdateRecordInFile(string FileName, string RecordToUpdate, string NewRecord)
{
	vector<string> vFileContent;
	LoadDataFromFileToVector(FileName, vFileContent);
	for (string& Line : vFileContent)
	{
		if(Line == RecordToUpdate)
		{
			Line = NewRecord; 
			
		}
	}
	SaveVectorToFile(FileName, vFileContent);
}


int main()
{
	// Writing to the file (overwriting existing content)
	//fstream MyFile;
	//MyFile.open("Test.txt", ios::out); // Open the file in write mode
	//if (MyFile.is_open())
	//{
	//	MyFile << "Hello, this is a test file." << endl; // Write to the file
	//	MyFile.close(); // Close the file after writing
	//}
	//else
	//{
	//	cout << "Unable to open the file for writing." << endl;
	//	return 1; // Exit with an error code
 //   }


	// Writing to the file to append content
	//fstream MyFile;
	//MyFile.open("Test.txt", ios::out | ios::app);
	//if (MyFile.is_open())
	//{
	//	MyFile << "This is an additional line." << endl; // Append to the file
	//	MyFile.close(); // Close the file after writing
	//}
	//else
	//{
	//	cout << "Unable to open the file for appending." << endl;
	//	return 1; // Exit with an error code
	//}


	// Reading from the file
	//fstream MyFile;
	//MyFile.open("Test.txt", ios::in); // Open the file in read mode
	//if(MyFile.is_open())
	//{
	//	string Line;
	//	while (getline(MyFile, Line))
	//	{
	//		cout << Line << endl; // Output the content of the file line by line
	//	}
	//	MyFile.close(); 
	//}


	// Using a function to load data from the file into a vector
	vector<string> vFileContent;
	//LoadDataFromFileToVector("Test.txt", vFileContent);

	vector<string> vFileContent2{
		"Line 1: This is the first line.",
		"Line 2: This is the second line.",
		"Line 3: This is the third line."
	};
	
	DeleteRecordFromFile("Test.txt", "Line 2: This is the second line.");
	UpdateRecordInFile("Test.txt", "Line 3: This is the third line.", "Line 3: This line has been updated.");
}

