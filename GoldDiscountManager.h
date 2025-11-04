#pragma once
#include "DiscountManager.h"

class GoldDiscountManager : public DiscountManager {
public:
    double calcDiscount(double price) const override {
        return price * 0.45;
    }
    string getType() const override {
        return "Gold";
    }
};