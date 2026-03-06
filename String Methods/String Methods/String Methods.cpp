#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
	//string str1 = "My Name Is Mohamed Helmy";	

	//str1.append(" And I Am 20 Years Old"); // Append String To The End Of str1
	//cout << str1 << endl;

	//str1.insert(0, "Hello, "); // Insert String At The Beginning Of str1
	//cout << str1 << endl;

	//
	//cout << str1.substr(0, 5) << endl;// Get Substring From str1 Starting At Index 0 With Length 5

	//cout << str1.length() << endl;

	//cout << str1.find("Mohamed") << endl;

	//cout << str1.find("helmy");
	//if (str1.find("helmy") == string::npos) // Check If "helmy" Is Not Found In str1
	//{
	//	cout << "Not Found" << endl;
	//}
	//

	//str1.clear(); // Clear The Content Of str1
	//cout << str1 << endl;


	char ch1 = 'A';
	char ch2 = 'a';

	cout << tolower(ch1) << endl; // Convert ch1 To Lowercase
	cout << toupper(ch2) << endl; // Convert ch2 To Uppercase

	cout << islower(ch1) << endl; // Check If ch1 Is Lowercase
	cout << isupper(ch2) << endl; // Check If ch2 Is Uppercase
	cout << ispunct(ch1) << endl; // Check If ch1 Is A Punctuation Character

	if (islower(ch1) == 0)
	{
		cout << "True" << endl;

	}
	else
	{
		cout << "False" << endl;

	}


}

