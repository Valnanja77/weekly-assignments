#include <iostream>
#include <string>
using namespace std;

int main()
{
    string studentName;
    int age;
    double examScore;

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Exam Score: ";
    cin >> examScore;

    cout << "\n========== ADMISSION DECISION ==========" << endl;
    cout << "Student Name: " << studentName << endl;

    if (age >= 18)
    {
        if (examScore >= 50)
        {
            cout << "Decision: Admitted" << endl;
        }
        else
        {
            cout << "Decision: Not Admitted: Low Score" << endl;
        }
    }
    else
    {
        cout << "Decision: Not Admitted: Underage" << endl;
    }

    cout << "=========================================" << endl;

    return 0;
};