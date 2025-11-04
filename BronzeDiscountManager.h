#pragma once
#include "DiscountManager.h"

class BronzeDiscountManager : public DiscountManager {
public:
    double calcDiscount(double price) const override {
        return price * 0.25;
    }
    string getType() const override {
        return "Bronze";
    }
};