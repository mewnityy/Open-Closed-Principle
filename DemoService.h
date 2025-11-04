#pragma once
#include "BadManager.h"
#include "DiscountManager.h"
#include "RegularDiscountManager.h"
#include "BronzeDiscountManager.h"
#include "SilverDiscountManager.h"
#include "GoldDiscountManager.h"

class DemoService {
public:
    void badManagerDemo() {
        // 1
        cout << "Bad Manager:\n";
        double testPrice = 1235.74;
        auto badManager = make_unique<BadManager>();
        // 2
        vector<string> userTypes = {
            "Regular", "Bronze", "Silver", "Gold"
        };
        double discount = 0.0;
        
        // 3
        for (string type : userTypes) {
            discount = badManager->calcDiscount(testPrice, type);
            cout << "For " << type << " user Discount from " << testPrice;
            cout << " will be: " << fixed << setprecision(2) << discount << endl;
        }
    }


    void goodManagerDemo() {
    cout << "\nGood Manager:\n";
    double testPrice = 1235.74;

    // 1
    auto regularManager = make_unique<RegularDiscountManager>();
    auto bronzeManager = make_unique<BronzeDiscountManager>();
    auto silverManager = make_unique<SilverDiscountManager>();
    auto goldManager = make_unique<GoldDiscountManager>();

    double discount = 0.0;
    
    // Regular
    discount = regularManager->calcDiscount(testPrice);
    cout << "For " << regularManager->getType() << " user Discount from " << testPrice;
    cout << " will be: " << fixed << setprecision(2) << discount << endl;
    
    // Bronze
    discount = bronzeManager->calcDiscount(testPrice);
    cout << "For " << bronzeManager->getType() << " user Discount from " << testPrice;
    cout << " will be: " << fixed << setprecision(2) << discount << endl;
    
    // Silver
    discount = silverManager->calcDiscount(testPrice);
    cout << "For " << silverManager->getType() << " user Discount from " << testPrice;
    cout << " will be: " << fixed << setprecision(2) << discount << endl;
    
    // Gold
    discount = goldManager->calcDiscount(testPrice);
    cout << "For " << goldManager->getType() << " user Discount from " << testPrice;
    cout << " will be: " << fixed << setprecision(2) << discount << endl;
}
};