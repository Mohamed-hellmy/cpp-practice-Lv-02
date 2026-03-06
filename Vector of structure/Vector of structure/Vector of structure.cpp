#include <vector>
#include <iostream>
using namespace std;

struct stEmployee
{
    int id;
    string name;
    double salary;
};

int main()
{
	vector<stEmployee> vEmployees;

	stEmployee tempEmployee;

	tempEmployee.id = 1;
	tempEmployee.name = "Ahmed";
	tempEmployee.salary = 5000.0;
	vEmployees.push_back(tempEmployee);

	tempEmployee.id = 2;
	tempEmployee.name = "Mohamed";
	tempEmployee.salary = 6000.0;
	vEmployees.push_back(tempEmployee);

	for (stEmployee &emp : vEmployees)
	{
		cout << "ID: " << emp.id << endl;
		cout << "Name: " << emp.name << endl;
		cout << "Salary: " << emp.salary << endl;
		cout << "------------------" << endl;
	}

	vector <int> vIDs = { 1, 2, 3, 4, 5 };
	vIDs.push_back(6);
	vIDs.pop_back();
	vIDs.pop_back();

	for(int id : vIDs)
	{
		cout << "ID: " << id << endl;
	}	

	cout << "Size of vIDs: " << vIDs.size() << endl;
	cout << "Capacity of vIDs: " << vIDs.capacity() << endl;
	cout << "Is vIDs empty? " << (vIDs.empty() ? "Yes" : "No") << endl;
	cout << "Emptying vIDs..."<< endl;
	vIDs.clear();
	cout << "Is vIDs empty? " << (vIDs.empty() ? "Yes" : "No") << endl;




}

