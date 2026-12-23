#include "Services/BookingService.h"

bool BookingService::employeeOwnsBooking(const Employee& employee,
                                        const Booking& booking) {
    return employee.getHotelID() == booking.getHotelID();
}

bool BookingService::customerCanCallStaff(const std::string& username,
                                          const Booking& booking) {
    return booking.getUsername() == username
        && booking.isActive()
        && booking.isCheckedIn()
        && !booking.isCheckedOut();
}

bool BookingService::customerCanCancel(const std::string& username,
                                       const Booking& booking) {
    return booking.getUsername() == username
        && booking.isActive()
        && !booking.isCheckedIn()
        && !booking.isCheckedOut();
}

bool BookingService::canCheckIn(const Booking& booking) {
    return booking.isActive()
        && !booking.isCheckedIn()
        && !booking.isCheckedOut();
}

bool BookingService::canCheckOut(const Booking& booking) {
    return booking.isActive()
        && booking.isCheckedIn()
        && !booking.isCheckedOut();
}

bool BookingService::hasUnfinishedRide(
    const Booking& booking,
    const NodeList<RideOrder*>& rides) {
    for (int i = 0; i < rides.size(); ++i) {
        RideOrder* ride = rides.get(i);
        if (ride->getBookingID() == booking.getID()
            && !ride->isRejected()
            && !ride->isCancelled()
            && ride->getStatus() != 2) {
            return true;
        }
    }

    return false;
}
