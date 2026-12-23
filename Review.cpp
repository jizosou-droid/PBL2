#include "Review.h"
#include <iostream>
Review::Review() : roomNumber(0), rating(0) {}

Review::Review(string user, string hotel, int room, int stars, string text)
    : username(user), hotelID(hotel), comment(text), roomNumber(room), rating(stars) {}

string Review::getUsername() const {
    return username;
}

string Review::getHotelID() const {
    return hotelID;
}

string Review::getComment() const {
    return comment;
}

int Review::getRoomNumber() const {
    return roomNumber;
}

int Review::getRating() const {
    return rating;
}
void Review::display() const {
    cout << username << " | KS " << hotelID << " | Phong " << roomNumber
         << " | " << rating << "/5 | " << comment << endl;
}
