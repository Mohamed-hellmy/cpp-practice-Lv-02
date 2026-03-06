#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

void showbalance(double balance) {
    cout << "Your current balance is: " << fixed << setprecision(2) << balance << endl;
}

double deposit() {

    double amount = 0;
    if (amount < 0) {
        cout << "Invalid amount. Please enter a positive value." << endl;

    }
    else {
        cout << "Enter amount to deposit: ";
        cin >> amount;
    }

    return amount;
}

double withdraw(double balance) {

    double amount = 0;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if (amount > balance) {
        cout << "Insufficient funds. Your current balance is: " << balance << endl;
        return 0;
    }
    else if (amount < 0) {
        cout << "Not Valid Amount. Please enter a positive value." << endl;
        return 0;
    }


    return amount;
}

int main() {

    double balance = 123.01;
    int choice = 0;

    do {
        cout << "**********************************" << endl;
        cout << "      Welcome, Deutsche Bank!     " << endl;
        cout << "**********************************" << endl;
        cout << "Show Current Balance press 1" << endl;
        cout << "Deposit Money press 2" << endl;
        cout << "Withdraw Money press 3" << endl;
        cout << "Exit press 4" << endl;
        cin >> choice;

        cin.clear();
        fflush(stdin);

        switch (choice) {
        case 1:
            showbalance(balance);
            break;
        case 2:
            balance += deposit();
            showbalance(balance);
            break;
        case 3:
            balance -= withdraw(balance);
            showbalance(balance);
            break;
        case 4:
            cout << "Exiting the program, Thanks for visiting!" << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 4);




    return 0;
}