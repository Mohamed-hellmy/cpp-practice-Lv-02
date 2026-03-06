#include <iostream>
#include <string>
using namespace std;

int getDigit(const int number) {

	return number % 10 + (number / 10 % 10);
}

int sumOddDigits(const string cardNumber) {

	int sum = 0;

	for (int i = cardNumber.size() - 1; i >= 0; i -= 2) {
		sum += cardNumber[i] - '0';
	}

	return sum;
}


int sumEvenDigits(const std::string cardNumber) {

	int sum = 0;

	for (int i = cardNumber.size() - 2; i >= 0; i -= 2) {
		sum += getDigit((cardNumber[i] - '0') * 2);
	}
	return sum;
}


int main()
{
	string cardnumber;
	int result = 0;

	cout << "Enter credit card number: ";
	cin >> cardnumber;

	result = sumOddDigits(cardnumber) + sumEvenDigits(cardnumber);

	if (result % 10 == 0) {
		cout << "The credit card number " << cardnumber << " is valid." << endl;
	}
	else {
		cout << "The credit card number " << cardnumber << " is invalid." << endl;
	}

	return 0;
}

