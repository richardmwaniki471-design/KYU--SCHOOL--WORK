#include <iostream>
using namespace std;

class RoomBooking
{
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    // Constructor
    RoomBooking(string name, int roomNo, int days)
    {
        guestName = name;
        roomNumber = roomNo;
        daysBooked = days;

        cout << "Room booking confirmed" << endl;
    }

    // Member Function
    void displayBooking()
    {
        cout << "\n--- Booking Details ---" << endl;
        cout << "Guest Name      : " << guestName << endl;
        cout << "Room Number     : " << roomNumber << endl;
        cout << "Days Booked     : " << daysBooked << endl;
    }

    // Destructor
    ~RoomBooking()
    {
        cout << "\nBooking ended, room released" << endl;
    }
};

int main()
{
    // Create object
    RoomBooking guest1("Richard", 101, 5);

    // Display booking details
    guest1.displayBooking();

    return 0;
}
