#pragma once
#include "DiscountManager.h"

class RegularDiscountManager : public DiscountManager {
public:
    double calcDiscount(double price) const override {
        return price * 0.15;
    }
    string getType() const override {
        return "Regular";
    }
};