#include <iostream>

using namespace std;

//Function Declaration
void addNumber(int, int);

int main()
{

    addNumber(5, 4);

    return 0;

}

//Function Defination
void addNumber(int a, int b)
{
    cout << a + b << endl;
}