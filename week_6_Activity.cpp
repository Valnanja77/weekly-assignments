#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string title;
    string author;
    int copiesAvailable;

public:
    void inputDetails()
    {
        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        cout << "Enter Number of Copies Available: ";
        cin >> copiesAvailable;
    }

    void borrowBook()
    {
        if (copiesAvailable > 0)
        {
            copiesAvailable--;
            cout << "Book borrowed successfully." << endl;
        }
        else
        {
            cout << "Sorry! No copies available." << endl;
        }
    }
    void displayDetails()
    {
        cout << "\n===== BOOK DETAILS =====" << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Copies Available: " << copiesAvailable << endl;
    }
};

int main()
{
    Book book1;

    book1.inputDetails();

    book1.borrowBook();

    book1.displayDetails();

    return 0;
};