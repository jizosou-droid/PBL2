#include "Room.h"
#include <iostream>
#include <string>
using namespace std;
namespace {
string money(double value) {
    long long rounded = static_cast<long long>(value + 0.5);
    string raw = to_string(rounded);
    string formatted;

    for (int i = 0; i < static_cast<int>(raw.size()); ++i) {
        if (i > 0 && (raw.size() - i) % 3 == 0) {
            formatted += '.';
        }
        formatted += raw[i];
    }

    return formatted;
}
}

Room::Room()
    : roomNumber(0), price(0), available(true) {}

Room::Room(int number, string hotel, string type, double roomPrice, bool isAvailable)
    : roomNumber(number),
      hotelID(hotel),
      roomType(type),
      price(roomPrice),
      available(isAvailable) {}

int Room::getNumber() const {
    return roomNumber;
}

string Room::getHotelID() const {
    return hotelID;
}

string Room::getType() const {
    return roomType;
}

double Room::getPrice() const {
    return price;
}

bool Room::isAvailable() const {
    return available;
}

void Room::setAvailable(bool value) {
    available = value;
}

void Room::setPrice(double value) {
    price = value;
}

void Room::setType(string value) {
    roomType = value;
}
void Room::display() const {
    cout << "Phong " << roomNumber << " | " << roomType << " | "
         << money(price) << " VND/dem | " << (available ? "Con trong" : "Da dat") << endl;
}
