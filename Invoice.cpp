#include "Invoice.h"
#include "Booking.h"
#include "Hotel.h"
#include "Room.h"
#include "User.h"
#include <ctime>
#include <fstream>
#include <ostream>

namespace {
std::string money(double value) {
    long long rounded = static_cast<long long>(value + 0.5);
    std::string raw = std::to_string(rounded);
    std::string formatted;

    for (std::size_t i = 0; i < raw.size(); ++i) {
        if (i > 0 && (raw.size() - i) % 3 == 0) {
            formatted += '.';
        }
        formatted += raw[i];
    }

    return formatted;
}

std::string formatTime(time_t value) {
    char buffer[32] = "Chua ghi nhan";
    struct tm* localTime = localtime(&value);

    if (localTime) {
        strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", localTime);
    }

    return buffer;
}
}

Invoice::Invoice(const Booking& booking, const Customer& customer,
                 const Hotel* hotel, const Room* room, double serviceAmount,
                 const std::vector<std::string>& lines)
    : invoiceTime(formatTime(time(0))),
      bookingTime(booking.getBookedAtText()),
      arrivalDate(booking.getArrivalDate()),
      checkInTime(booking.getCheckedInAtText()),
      customerName(customer.getFullName()),
      username(customer.getUsername()),
      phone(customer.getPhone()),
      hotelID(booking.getHotelID()),
      hotelName(hotel ? hotel->getName() : ""),
      hotelAddress(hotel ? hotel->getAddress() : ""),
      roomType(room ? room->getType() : ""),
      bookingID(booking.getID()),
      roomNumber(booking.getRoomNumber()),
      nights(booking.getNights()),
      pricePerNight(room ? room->getPrice() : 0),
      total(booking.getTotal()),
      serviceTotal(serviceAmount),
      serviceLines(lines) {}

void Invoice::print(std::ostream& out) const {
    out << "============= HOA DON KHACH SAN =============\n"
        << "Thoi gian xuat: " << invoiceTime << "\n"
        << "Ma booking: " << bookingID << "\n"
        << "Khach hang: " << customerName << " (" << username << ")\n"
        << "Dien thoai: " << phone << "\n"
        << "Ma khach san: " << hotelID << "\n"
        << "Ten khach san: " << hotelName << "\n"
        << "Dia chi: " << hotelAddress << "\n"
        << "Phong: " << roomNumber << " - " << roomType << "\n"
        << "Gia/dem: " << money(pricePerNight) << " VND\n"
        << "So dem: " << nights << "\n"
        << "Tien phong: " << money(total) << " VND\n"
        << "--- CHI TIET DICH VU ---\n";

    if (serviceLines.empty()) {
        out << "Khong su dung dich vu\n";
    } else {
        for (std::size_t i = 0; i < serviceLines.size(); ++i) {
            out << serviceLines[i] << "\n";
        }
    }

    out << "Tong tien dich vu: " << money(serviceTotal) << " VND\n"
        << "Tong thanh toan: " << money(total + serviceTotal) << " VND\n"
        << "Thoi gian dat: " << bookingTime << "\n"
        << "Thoi gian check-in: " << checkInTime << "\n"
        << "Thoi gian check-out (xuat hoa don): " << invoiceTime << "\n"
        << "=============================================\n";
}

bool Invoice::saveToFile(const std::string& filename) const {
    std::ofstream file(filename.c_str());
    if (!file.is_open()) {
        return false;
    }

    print(file);
    return static_cast<bool>(file);
}
