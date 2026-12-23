#ifndef BOOKING_SERVICE_H
#define BOOKING_SERVICE_H
#include "Models/Booking.h"
#include "Models/RideOrder.h"
#include "Models/User.h"
#include "Structure/NodeList.h"

class BookingService {
public:
    static bool employeeOwnsBooking(const Employee& employee, const Booking& booking);
    static bool customerCanCallStaff(const std::string& username, const Booking& booking);
    static bool customerCanCancel(const std::string& username, const Booking& booking);
    static bool canCheckIn(const Booking& booking);
    static bool canCheckOut(const Booking& booking);
    static bool hasUnfinishedRide(const Booking& booking, const NodeList<RideOrder*>& rides);
};
#endif
