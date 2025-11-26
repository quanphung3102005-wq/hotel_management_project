#pragma once
#include "Room.hpp"
#include "Customer.hpp"
#include <vector>
#include <iostream>
using namespace std;

class Hotel {
private:
    vector<Room> rooms;
    vector<Customer> customers;

public:
    void addRoom(int id, string type) {
        rooms.push_back(Room(id, type));
    }

    void showRooms() {
        cout << "\n=== Danh sach phong ===\n";
        for (auto &r : rooms) {
            cout << "Phong " << r.getId()
                 << " | Loai: " << r.getType()
                 << " | Gia: " << r.getPrice()
                 << " | Trang thai: "
                 << (r.getIsBooked() ? "Da thue" : "Trong")
                 << endl;
        }
    }

    bool bookRoom(string name, string phone, int roomId, int checkIn, int checkOut) {
        for (auto &r : rooms) {
            if (r.getId() == roomId && !r.getIsBooked()) {
                r.book();
                customers.push_back(Customer(name, phone, roomId, checkIn, checkOut));
                return true;
            }
        }
        return false;
    }

    bool checkout(int roomId) {
        for (auto &r : rooms) {
            if (r.getId() == roomId && r.getIsBooked()) {
                r.unbook();
                return true;
            }
        }
        return false;
    }

    void showBills() {
        cout << "\n=== Hoa don cac phong ===\n";
        for (auto &c : customers) {
            int days = c.getDays();
            double price = 0;

            // Tìm phòng tương ứng
            for (auto &r : rooms) {
                if (r.getId() == c.getRoomId())
                    price = r.getPrice();
            }

            cout << "Phong " << c.getRoomId()
                 << " | Khach: " << c.getName()
                 << " | So ngay: " << days
                 << " | Don gia: " << price
                 << " | Tong: " << days * price << "\n";
        }
    }
};
