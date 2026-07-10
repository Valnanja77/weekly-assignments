#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    string employeeName;
    double basicSalary, bonus, totalSalary;

    for (int i = 1; i <= 5; i++)
    {
        cout << "\nEmployee " << i << endl;

        cout << "Enter Employee Name: ";
        cin >> employeeName;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        bonus = 0.05 * basicSalary;

        totalSalary = basicSalary + bonus;

        cout << "\n------ Employee Report ------" << endl;
        cout << "Employee Name : " << employeeName << endl;
        cout << "Basic Salary  : " << fixed << setprecision(2) << basicSalary << endl;
        cout << "Bonus (5%)    : " << bonus << endl;
        cout << "Total Salary  : " << totalSalary << endl;
        cout << "-----------------------------" << endl;
    }

    return 0;
};