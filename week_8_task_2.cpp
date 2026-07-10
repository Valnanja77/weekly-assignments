#include <iostream>
#include <string>
using namespace std;

class RoomBooking
{
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    RoomBooking(string name, int room, int days)
    {
        guestName = name;
        roomNumber = room;
        daysBooked = days;

        cout << "Room booking confirmed." << endl;
    }

    void displayBooking()
    {
        cout << "\n===== BOOKING DETAILS =====" << endl;
        cout << "Guest Name      : " << guestName << endl;
        cout << "Room Number     : " << roomNumber << endl;
        cout << "Days Booked     : " << daysBooked << endl;
    }

    ~RoomBooking()
    {
        cout << "\nBooking ended, room released." << endl;
    }
};

int main()
{
    RoomBooking booking("Alice Johnson", 205, 4);

    booking.displayBooking();

    return 0;
};