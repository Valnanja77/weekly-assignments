#include <iostream>
#include <string>

class BankAccount {
private:
    std::string accountHolderName;
    std::string accountNumber;
    double accountBalance;

public:
    // ii) Constructor: Initializes data members and displays a success message
    BankAccount(std::string name, std::string accNum, double balance) {
        accountHolderName = name;
        accountNumber = accNum;
        accountBalance = balance;
        std::cout << "Account successfully created\n";
    }

    // iii) Member function to display account details
    void displayAccount() const {
        std::cout << "\n--- Account Details ---\n";
        std::cout << "Holder Name: " << accountHolderName << "\n";
        std::cout << "Account Number: " << accountNumber << "\n";
        std::cout << "Balance: $" << accountBalance << "\n";
        std::cout << "-----------------------\n\n";
    }

    // iv) Destructor: Displays a message when the object is destroyed
    ~BankAccount() {
        std::cout << "Account closed successfully\n";
    }
};

int main() {
    // v) Create an object of the class
    BankAccount myAccount("Alice Smith", "987654321", 1500.75);

    // v) Display account details
    myAccount.displayAccount();

    return 0;
}
