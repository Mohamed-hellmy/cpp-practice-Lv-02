#include <iostream>
#include <string>
using namespace std;

struct stStudent
{
	string name;
	int age;
	char grade;
};

class Human
{
	public:
		string name = "Unknown";
		int age;
		char grade;

		Human(string name, int age, char grade)
		{
			cout << "Human Constructor" << '\n';
			this->name = name;
			this->age = age;
			this->grade = grade;
		}
		

		void eat()
		{
			cout << "Eating..." << '\n';
		}

		void sleep()
		{
			cout << "Sleeping..." << '\n';
		}

		void work()
		{
			cout << "Working..." << '\n';
		}
};

class pizza {
	public:
		string topping1;
		string topping2;
		string topping3;


	pizza()
	{
		cout << "Contructor 0" << endl;
	}

	pizza(string topping1)
	{
		cout << "Contructor 1" << endl;
		this->topping1 = topping1;
	}

	pizza(string topping1, string topping2)
	{
		cout << "Contructor 2"<<endl;
		this->topping1 = topping1;
		this->topping2 = topping2;
	}

	pizza(string topping1, string topping2, string topping3)
	{
		cout << "Contructor 3" << endl;
		this->topping1 = topping1;
		this->topping2 = topping2;
		this->topping3 = topping3;

	}

};

class stove
{
	private:
			int temperature = 0;

	public:
			stove(int temperature)
			{
				setTemperature(temperature);
			}

			int getTemperature()
			{
				return temperature;
			}

			void setTemperature(int temperature)
			{
				this-> temperature = temperature;
				cout << "Hello From Setters" << endl;
			}

};

class Animal
{
public: 

	int age = 5;

	void speak()
	{
		cout << "Animal Speaking" << endl;
	}


};

class Dog : public Animal 
{
	public:

	void bark()
	{
		cout << "Dog Barking" << endl;
	}

};

int main()
{
	/*char* pGrades = nullptr;
	int size = 0;

	cout << "Enter Grade Size: ";
	cin >> size;
	pGrades = new char[size];

	for (int i = 1; i <= size; i++)
	{
		cout << "Enter grade #" << i << ' ' ;
		cin >> pGrades[i];
	}


	for (int i = 1; i <= size; i++)
	{
	cout << "The Grades is #" << i << ' ' << pGrades[i] << '\n';
	}

	delete[] pGrades;*/

	/*stStudent student1;
	student1.name = "Ahmed";
	student1.age = 20;
	student1.grade = 'A';
	cout << "Name: " << student1.name << '\n';
	cout << "Age: " << student1.age << '\n';
	cout << "Grade: " << student1.grade << '\n';

	stStudent student2;
	student2.name = "Sara";
	student2.age = 22;
	student2.grade = 'B';
	cout << "Name: " << student2.name << '\n';
	cout << "Age: " << student2.age << '\n';
	cout << "Grade: " << student2.grade << '\n';*/

	/*Human human1("Ahmed", 22, 'A');
	cout << human1.name;
	cout << human1.age;
	cout << human1.grade;*/

	/*pizza pizza1();
	pizza pizza2("mushrom");
	pizza pizza3("mushrom", "salami");
	pizza pizza4("mushrom", "salami", "margreta");*/

	
	//stove stove(5);
	////stove.setTemperature(3);
	//cout << stove.getTemperature();

	Dog dog;

	cout << dog.age << endl;
	dog.bark();

	return 0;

}

