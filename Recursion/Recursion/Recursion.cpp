#include <iostream>

using namespace std;

void printNumber(int N, int M)
{
	if (N <= M)
	{
		cout << N << endl;
		printNumber(N + 1, M);
	}
}

void printNumberReverse(int N, int M)
{
	if (N <= M)
	{
		cout << M << endl;
		printNumberReverse(N, M - 1);
	}
}

int power(int N, int M)
{
	if (M == 0)
		return 1;
	return N * power(N, M - 1);
}

int main()
{
	//printNumber(1, 5);

	//printNumberReverse(1, 5);

	cout << power(2, 4);

	return 0;
}

