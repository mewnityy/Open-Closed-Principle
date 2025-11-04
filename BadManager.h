#pragma once
#include "Header.h"

class BadManager {
    public:
    double calcDiscount(double price, string userType) {
        if (userType == "Regular") {
            return price * 0.15;
        }
        else if (userType == "Bronze") {
            return price * 0.25;
        }
        else if (userType == "Silver") {
            return price * 0.35;
        }
        else if (userType == "Gold") {
            return price * 0.45;
        }
        else {
            return 0.0;
        }
    };
};