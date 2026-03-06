#include <iostream>
using namespace std;

int MySum(int a, int b)
{
    return a + b;
}

int MySum(int a, int b, int c)
{
    return a + b + c;
}

double MySum(double a, double b)
{
    return a + b;
}

double MySum(double a, double b, double c)
{
    return a + b + c;
}


int main()
{
    cout << MySum(10, 20);
}

