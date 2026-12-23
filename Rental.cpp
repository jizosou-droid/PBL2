#include "Rental.h"
#include <iostream>
#include <iomanip>

Rental::Rental()
    : id(0), bookingID(0), serviceID(0), rentalDays(0), kilometers(0),
      unitPriceAtRequest(0), total(0), status(0), quantity(0) {}

Rental::Rental(int rentalID, int booking, int service, const string& username,
               int days, double km, double price, double amount, int state)
    : id(rentalID),
      bookingID(booking),
      serviceID(service),
      customerUsername(username),
      rentalDays(days),
      kilometers(km),
      unitPriceAtRequest(price),
      total(amount),
      status(state),
      quantity(days > 0 ? days : km),
      unit(days > 0 ? "ngay" : "km") {}

Rental::Rental(int rentalID, int booking, int service, const string& username,
               double amount, const string& unitName, double price,
               double totalAmount, int state, const string& destination)
    : id(rentalID),
      bookingID(booking),
      serviceID(service),
      customerUsername(username),
      rentalDays(0),
      kilometers(0),
      unitPriceAtRequest(price),
      total(totalAmount),
      status(state),
      quantity(amount),
      unit(unitName),
      destinationHotelID(destination) {}
int Rental::getID() const {
    return id;
}

int Rental::getBookingID() const {
    return bookingID;
}

int Rental::getServiceID() const {
    return serviceID;
}

string Rental::getCustomerUsername() const {
    return customerUsername;
}

int Rental::getRentalDays() const {
    return rentalDays;
}

double Rental::getKilometers() const {
    return kilometers;
}

double Rental::getUnitPriceAtRequest() const {
    return unitPriceAtRequest;
}

double Rental::getTotal() const {
    return total;
}

int Rental::getStatus() const {
    return status;
}

double Rental::getQuantity() const {
    return quantity;
}

string Rental::getUnit() const {
    return unit;
}

string Rental::getDestinationHotelID() const {
    return destinationHotelID;
}
void Rental::confirm() {
    if (status == 0) {
        status = 1;
    }
}

void Rental::reject() {
    if (status == 0) {
        status = 2;
    }
}

void Rental::cancel() {
    if (status == 0 || status == 1) {
        status = 3;
    }
}
void Rental::display() const {
    cout << "Yeu cau dich vu #" << id << " | Booking #" << bookingID
         << " | Khach: " << customerUsername << " | Dich vu #" << serviceID;
    cout << " | So luong: " << quantity << " " << unit;
    if(!destinationHotelID.empty()) cout << " | Ghi chu: " << destinationHotelID;
    cout << " | Don gia luc dang ky: " << fixed << setprecision(0) << unitPriceAtRequest
         << " | Thanh tien: " << total << " VND | Trang thai: "
         << (status == 0 ? "Cho xac nhan" : status == 1 ? "Da xac nhan" : status == 2 ? "Bi tu choi" : "Da huy") << endl;
}
