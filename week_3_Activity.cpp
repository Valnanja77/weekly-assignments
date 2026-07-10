#include <iostream>
using namespace std;

class BankAccount
{
private:
    string accountName;
    int accountNumber;
    double balance;

public:
    BankAccount(string name, int number, double bal)
    {
        accountName = name;
        accountNumber = number;
        balance = bal;
    }
    void displayDetails()
    {
        cout << "\nAccount Details\n";
        cout << "---------------------\n";
        cout << "Account Name   : " << accountName << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Balance        : " << balance << endl;
    }
    ~BankAccount()
    {
        cout << "\nAccount closed successfully" << endl;
    }
};

int main()
{
    BankAccount account("John Doe", 12345678, 50000);
    
    account.displayDetails();

    return 0;
}