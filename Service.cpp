#include "Service.h"
#include <iostream>
#include <iomanip>

Service::Service() : id(0), unitPrice(0), active(false) {}

Service::Service(int serviceID, const string& serviceName,
                 const string& serviceType, double price, bool isActive)
    : id(serviceID),
      name(serviceName),
      type(serviceType),
      unitPrice(price),
      active(isActive) {}

int Service::getID() const {
    return id;
}

string Service::getName() const {
    return name;
}

string Service::getType() const {
    return type;
}

double Service::getUnitPrice() const {
    return unitPrice;
}

bool Service::isActive() const {
    return active;
}

void Service::setName(const string& value) {
    name = value;
}

void Service::setUnitPrice(double value) {
    if (value >= 0) {
        unitPrice = value;
    }
}

void Service::setActive(bool value) {
    active = value;
}
double Service::calculateCost(int days, double kilometers) const {
    return calculateCost(type == "SHUTTLE" ? kilometers : days);
}
double Service::calculateCost(double quantity) const {
    return unitPrice * (quantity > 0 ? quantity : 0);
}

string Service::getUnit() const {
    if(type=="MOTORBIKE" || type=="CAR_RENTAL") return "ngay";
    if(type=="RIDE" || type=="CHAUFFEUR") return "km";
    if(type=="SHUTTLE") return "km";
    if(type=="LAUNDRY") return "kg";
    if(type=="SPA") return "luot";
    if(type=="ROOM_SERVICE") return "don";
    if(type=="RESTAURANT") return "nguoi";
    if(type=="AMENITY") return "mon";
    if(type=="LUGGAGE") return "vali";
    if(type=="LATE_CHECKOUT") return "gio";
    if(type=="HOUSEKEEPING" || type=="CONCIERGE") return "yeu cau";
    if(type=="AMENITY_WIPES" || type=="AMENITY_SNACK") return "goi";
    if(type=="AMENITY_BEER" || type=="AMENITY_SODA") return "lon";
    if(type=="AMENITY_WATER") return "chai";
    return "don vi";
}
void Service::display() const {
    string kind = "Dich vu";
    if (type == "MOTORBIKE") kind = "Thue xe may";
    else if (type == "CAR_RENTAL") kind = "Thue o to tu lai";
    else if (type == "CHAUFFEUR") kind = "Thue xe co tai xe rieng";
    else if (type == "RIDE") kind = "Dat xe co tai xe";
    else if (type == "ROOM_SERVICE") kind = "Do an/uong tai phong";
    else if (type == "HOUSEKEEPING") kind = "Don phong";
    else if (type == "AMENITY") kind = "Do dung them";
    else if (type == "AMENITY_WIPES") kind = "Khan uot";
    else if (type == "AMENITY_BEER") kind = "Bia";
    else if (type == "AMENITY_WATER") kind = "Nuoc loc";
    else if (type == "AMENITY_SODA") kind = "Nuoc ngot";
    else if (type == "AMENITY_SNACK") kind = "Snack";
    else if (type == "LAUNDRY") kind = "Giat ui";
    else if (type == "SPA") kind = "Spa";
    else if (type == "RESTAURANT") kind = "Dat ban nha hang";
    else if (type == "LUGGAGE") kind = "Gui hanh ly";
    else if (type == "LATE_CHECKOUT") kind = "Tra phong muon";
    else if (type == "CONCIERGE" || type == "CUSTOMER_CARE") kind = "Cham soc khach hang";
    else if (type == "SHUTTLE") kind = "Xe trung chuyen cu";

    cout << "Ma dich vu: " << id << " | Ten: " << name << " | Loai: "
         << kind
         << " | Don gia: " << fixed << setprecision(0) << unitPrice << " VND/"
         << getUnit()
         << " | " << (active ? "Dang hoat dong" : "Ngung hoat dong") << endl;
}
