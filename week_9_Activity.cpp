#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void inputPerson()
    {
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();
    }
    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age : " << age << endl;
    }
};
class Student : public Person
{
public:
    string admissionNumber;
    string studentClass;

    void inputStudent()
    {
        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);

        cout << "Enter Class: ";
        getline(cin, studentClass);
    }

    void displayStudent()
    {
        cout << "\n===== STUDENT DETAILS =====" << endl;
        displayPerson(); // Display inherited details
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class           : " << studentClass << endl;
    }
};

int main()
{
    Student student1;

    student1.inputPerson();
    student1.inputStudent();

    student1.displayStudent();

    return 0;
};