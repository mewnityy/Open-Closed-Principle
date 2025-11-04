#pragma once
#include "Header.h"

class DiscountManager {
public:
    DiscountManager() {};
    ~DiscountManager() {};
    virtual double calcDiscount(double price) const = 0;
    virtual string getType() const = 0; 
};