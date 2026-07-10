#include <iostream>
#include <iomanip>
using namespace std;

void getCustomerDetails(string &name, double &units)
{
    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Units Consumed: ";
    cin >> units;
}

double calculateBill(double units, double ratePerUnit)
{
    return units * ratePerUnit;
}

double applyDiscount(double totalBill, double units)
{
    if (units > 100)
        return totalBill * 0.10; 
    else
        return 0;
}


void displayBill(string name, double units, double totalBill,
                 double discount, double finalAmount)
{
    cout << "\n========== WATER BILL ==========\n";
    cout << "Customer Name       : " << name << endl;
    cout << "Units Consumed      : " << units << endl;
    cout << "Total Bill          : " << fixed << setprecision(2) << totalBill << endl;
    cout << "Discount            : " << discount << endl;
    cout << "Final Amount Payable: " << finalAmount << endl;
    cout << "================================\n";
}

int main()
{
    string customerName;
    double units, totalBill, discount, finalAmount;

    const double ratePerUnit = 50.0;

    getCustomerDetails(customerName, units);

    totalBill = calculateBill(units, ratePerUnit);

    discount = applyDiscount(totalBill, units);

    finalAmount = totalBill - discount;

    displayBill(customerName, units, totalBill, discount, finalAmount);

    return 0;
}