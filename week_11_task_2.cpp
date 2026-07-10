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
    void inputStudentData()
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

        if (payment > 0 && payment <= feeBalance)
        {
            feeBalance = feeBalance - payment;
            cout << "Payment successful." << endl;
        }
        else
        {
            cout << "Invalid payment amount." << endl;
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

    student1.inputStudentData();

    student1.makePayment();

    student1.displayStatus();

    return 0;
};