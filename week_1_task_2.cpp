#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string studentName;
    double theoryMarks, practicalMarks, averageScore;

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Theory Test Marks: ";
    cin >> theoryMarks;

    cout << "Enter Practical Test Marks: ";
    cin >> practicalMarks;

    averageScore = (theoryMarks + practicalMarks) / 2;

    cout << "\n=====================================" << endl;
    cout << "      DRIVING TEST RESULTS           " << endl;
    cout << "=====================================" << endl;
    cout << "Student Name     : " << studentName << endl;
    cout << "Theory Marks     : " << theoryMarks << endl;
    cout << "Practical Marks  : " << practicalMarks << endl;
    cout << "Average Score    : " << fixed << setprecision(2)
         << averageScore << endl;

    if (averageScore >= 50)
        cout << "Result           : PASS" << endl;
    else
        cout << "Result           : FAIL" << endl;

    cout << "=====================================" << endl;

    return 0;
};