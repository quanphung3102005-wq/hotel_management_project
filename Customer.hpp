#pragma once
#include <string>
using namespace std;

class Customer {
private:
    string name;
    string phone;
    int roomId;
    int checkIn;
    int checkOut;

public:
    Customer() {}
    Customer(string name, string phone, int roomId, int checkIn, int checkOut)
        : name(name), phone(phone), roomId(roomId), checkIn(checkIn), checkOut(checkOut) {}

    string getName() const { return name; }
    string getPhone() const { return phone; }
    int getRoomId() const { return roomId; }
    int getCheckIn() const { return checkIn; }
    int getCheckOut() const { return checkOut; }

    int getDays() const { return checkOut - checkIn; }
};
