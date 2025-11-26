#include <iostream>
#include "Hotel.hpp"
using namespace std;

int main() {
    Hotel hotel;

    // Thêm phòng loại khác nhau
    hotel.addRoom(101, "Single");
    hotel.addRoom(102, "Double");
    hotel.addRoom(201, "VIP");
    hotel.addRoom(202, "Deluxe");

    int choice;
    while (true) {
        cout << "\n=== MENU QUAN LY KHACH SAN ===\n";
        cout << "1. Xem danh sach phong\n";
        cout << "2. Thue phong\n";
        cout << "3. Tra phong\n";
        cout << "4. Xem hoa don\n";
        cout << "5. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> choice;

        if (choice == 1) {
            hotel.showRooms();
        }
        else if (choice == 2) {
            string name, phone;
            int roomId, checkIn, checkOut;

            cout << "Nhap ten khach: ";
            cin >> name;
            cout << "Nhap SDT: ";
            cin >> phone;
            cout << "Nhap so phong muon thue: ";
            cin >> roomId;
            cout << "Nhap ngay nhan phong: ";
            cin >> checkIn;
            cout << "Nhap ngay tra phong: ";
            cin >> checkOut;

            if (hotel.bookRoom(name, phone, roomId, checkIn, checkOut))
                cout << "Thue phong thanh cong!\n";
            else
                cout << "Khong the thue phong!\n";
        }
        else if (choice == 3) {
            int roomId;
            cout << "Nhap so phong tra: ";
            cin >> roomId;
            if (hotel.checkout(roomId))
                cout << "Tra phong thanh cong!\n";
            else
                cout << "Phong chua duoc thue!\n";
        }
        else if (choice == 4) {
            hotel.showBills();
        }
        else if (choice == 5) {
            break;
        }
        else {
            cout << "Lua chon khong hop le!\n";
        }
    }

    return 0;
}
