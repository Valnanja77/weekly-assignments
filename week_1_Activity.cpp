#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string customerName;
    string phoneModel;
    int quantity;
    double pricePerPhone, totalSales;

    cout << "Enter Customer Name: ";
    getline(cin, customerName);

    cout << "Enter Phone Model: ";
    getline(cin, phoneModel);

    cout << "Enter Quantity Bought: ";
    cin >> quantity;

    cout << "Enter Price Per Phone: ";
    cin >> pricePerPhone;

    totalSales = quantity * pricePerPhone;

    cout << "\n======================================" << endl;
    cout << "       MOBILE PHONE SALES RECEIPT     " << endl;
    cout << "======================================" << endl;
    cout << "Customer Name      : " << customerName << endl;
    cout << "Phone Model        : " << phoneModel << endl;
    cout << "Quantity Bought    : " << quantity << endl;
    cout << "Price Per Phone    : " << fixed << setprecision(2) << pricePerPhone << endl;
    cout << "--------------------------------------" << endl;
    cout << "Total Sales Amount : " << totalSales << endl;
    cout << "======================================" << endl;

    return 0;
};