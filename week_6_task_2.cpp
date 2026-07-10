#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string studentName;
    int admissionNumber;
    double feeBalance;

public:
    void inputStudent()
    {
        cout << "Enter Student Name: ";
        getline(cin, studentName);

        cout << "Enter Admission Number: ";
        cin >> admissionNumber;

        cout << "Enter Fee Balance: ";
        cin >> feeBalance;
    }
    void makePayment()
    {
        double payment;

        cout << "Enter Payment Amount: ";
        cin >> payment;

        if (payment <= feeBalance)
        {
            feeBalance = feeBalance - payment;
            cout << "Payment successful." << endl;
        }
        else
        {
            cout << "Payment exceeds fee balance." << endl;
        }
    }
    void displayStatus()
    {
        cout << "\n===== STUDENT FEE STATUS =====" << endl;
        cout << "Student Name      : " << studentName << endl;
        cout << "Admission Number  : " << admissionNumber << endl;
        cout << "Remaining Balance : " << feeBalance << endl;
    }
};

int main()
{
    Student student1;

    student1.inputStudent();

    cin.ignore(); // Optional; not required here since no getline follows immediately
    student1.makePayment();

    student1.displayStatus();

    return 0;
};