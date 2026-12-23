#include "Booking.h"
#include <iostream>
#include <ctime>
#include <string>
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
using namespace std;
namespace {
string formatTime(time_t value) {
    char buffer[32] = "Chua ghi nhan";
    struct tm* localTime = localtime(&value);

    if (localTime) {
        strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", localTime);
    }

    return buffer;
}
}

Booking::Booking()
    : bookingID(0),
      roomNumber(0),
      nights(0),
      hotelID(""),
      username(""),
      arrivalDate(""),
      total(0),
      active(false),
      checkedIn(false),
      checkedOut(false),
      bookedAt(0),
      checkedInAt(0) {}

Booking::Booking(int id, string u, string h, int r, int n, double amount, string date)
    : bookingID(id),
      roomNumber(r),
      nights(n),
      hotelID(h),
      username(u),
      arrivalDate(date),
      total(amount),
      active(true),
      checkedIn(false),
      checkedOut(false),
      bookedAt(time(0)),
      checkedInAt(0) {}
int Booking::getID() const {
    return bookingID;
}

int Booking::getRoomNumber() const {
    return roomNumber;
}

int Booking::getNights() const {
    return nights;
}

string Booking::getHotelID() const {
    return hotelID;
}

string Booking::getUsername() const {
    return username;
}

double Booking::getTotal() const {
    return total;
}

bool Booking::isActive() const {
    return active;
}

bool Booking::isCheckedIn() const {
    return checkedIn;
}

bool Booking::isCheckedOut() const {
    return checkedOut;
}

time_t Booking::getBookedAt() const {
    return bookedAt;
}

time_t Booking::getCheckedInAt() const {
    return checkedInAt;
}

string Booking::getBookedAtText() const {
    return bookedAt ? formatTime(bookedAt) : "Chua ghi nhan";
}

string Booking::getCheckedInAtText() const {
    return checkedInAt ? formatTime(checkedInAt) : "Chua check-in";
}

string Booking::getArrivalDate() const {
    return arrivalDate;
}
void Booking::cancel() {
    active = false;
}

bool Booking::checkIn() {
    if (!active || checkedIn) {
        return false;
    }

    checkedIn = true;
    checkedInAt = time(0);
    return true;
}

bool Booking::checkOut() {
    if (!active || !checkedIn || checkedOut) {
        return false;
    }

    checkedOut = true;
    return true;
}
void Booking::setCheckedOut(bool value) {
    checkedOut = value;
}

void Booking::updateStay(int numberOfNights, double amount) {
    nights = numberOfNights;
    total = amount;
}

void Booking::setBookedAt(time_t value) {
    bookedAt = value;
}

void Booking::setCheckedInAt(time_t value) {
    checkedInAt = value;
    checkedIn = (value != 0);
}

void Booking::setArrivalDate(string value) {
    arrivalDate = value;
}
void Booking::display() const {
    string arrival = arrivalDate.empty() ? "Chua nhap" : arrivalDate;
    string status = !active
        ? "Da huy"
        : checkedOut
            ? "Da checkout"
            : checkedIn
                ? "Da check-in"
                : "Cho check-in";

    cout << "Booking #" << bookingID
         << " | User: " << username
         << " | KS: " << hotelID
         << " | Phong: " << roomNumber
         << " | Ngay du kien nhan phong: " << arrival
         << " | So dem: " << nights
         << " | Tong: " << money(total) << " VND"
         << " | Dat luc: " << getBookedAtText()
         << " | " << status << endl;
}
