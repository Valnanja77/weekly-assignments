#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    int accountNumber;
    double accountBalance;

public:
    BankAccount(string name, int number, double balance)
    {
        accountHolder = name;
        accountNumber = number;
        accountBalance = balance;

        cout << "Account successfully created." << endl;
    }

    void displayAccount()
    {
        cout << "\n===== ACCOUNT DETAILS =====" << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Balance: " << accountBalance << endl;
    }

    ~BankAccount()
    {
        cout << "\nAccount closed successfully." << endl;
    }
};

int main()
{
    BankAccount account("John Doe", 12345678, 50000.00);

    account.displayAccount();

    return 0;
};