#pragma once
#include "DiscountManager.h"

class SilverDiscountManager : public DiscountManager {
public:
    double calcDiscount(double price) const override {
        return price * 0.35;
    }
    string getType() const override {
        return "Silver";
    }
};