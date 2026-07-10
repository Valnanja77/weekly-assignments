#include <iostream>
#include <string>

class RoomBooking {
private:
    std::string guestName;
    int roomNumber;
    int daysBooked;

public:
    // ii) Constructor: Initializes all attributes and displays a confirmation message
    RoomBooking(std::string name, int roomNum, int days) {
        guestName = name;
        roomNumber = roomNum;
        daysBooked = days;
        std::cout << "Room booking confirmed\n";
    }

    // iii) Member function to show booking details
    void displayBooking() const {
        std::cout << "\n--- Booking Details ---\n";
        std::cout << "Guest Name: " << guestName << "\n";
        std::cout << "Room Number: " << roomNumber << "\n";
        std::cout << "Days Booked: " << daysBooked << "\n";
        std::cout << "-----------------------\n\n";
    }

    // iv) Destructor: Displays a cleanup message when the booking ends/object is destroyed
    ~RoomBooking() {
        std::cout << "Booking ended, room released\n";
    }
};

int main()
{
    // v) Create an object of the class
    RoomBooking currentBooking("John Doe", 305, 4);

    // v) Display booking details
    currentBooking.displayBooking();

    return 0;
}