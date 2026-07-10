#include <iostream>
using namespace std;

class Payment
{
public:
    void processPayment(int amount)
    {
        cout << "\nCash Payment" << endl;
        cout << "Amount Paid: " << amount << endl;
    }
    void processPayment(double amount, double transactionFee)
    {
        double total = amount + transactionFee;

        cout << "\nCard Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Transaction Fee: " << transactionFee << endl;
        cout << "Final Payment: " << total << endl;
    }
    void processPayment(double amount, double fee, double discount)
    {
        double total = amount + fee - discount;

        cout << "\nMobile Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Fee: " << fee << endl;
        cout << "Discount: " << discount << endl;
        cout << "Final Payment: " << total << endl;
    }
};

int main()
{
    Payment pay;

    pay.processPayment(1000);             
    pay.processPayment(1000.0, 50.0);     
    pay.processPayment(1000.0, 30.0, 20.0);

    return 0;
};