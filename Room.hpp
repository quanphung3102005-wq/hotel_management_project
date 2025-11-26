#pragma once
#include <string>
using namespace std;

class Room {
private:
    int id;
    string type;      // "Single", "Double", "VIP", "Deluxe"
    bool isBooked;
    double price;

public:
    Room() {}
    Room(int id, string type)
        : id(id), type(type), isBooked(false)
    {
        if (type == "Single") price = 300;
        else if (type == "Double") price = 500;
        else if (type == "VIP") price = 1000;
        else if (type == "Deluxe") price = 1500;
        else price = 0;
    }

    int getId() const { return id; }
    string getType() const { return type; }
    double getPrice() const { return price; }
    bool getIsBooked() const { return isBooked; }

    void book() { isBooked = true; }
    void unbook() { isBooked = false; }
};
