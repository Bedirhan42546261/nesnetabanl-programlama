#include "DrinkItem.h"
#include <iostream>

DrinkItem::DrinkItem(const char* name, double price, bool isCold, int preparationTime)
    : MenuItem(name, price, preparationTime), isCold(isCold) {
}

bool DrinkItem::getIsCold() const {
    return isCold;
}

void DrinkItem::setIsCold(bool isCold) {
    this->isCold = isCold;
}

void DrinkItem::displayInfo() const {
    std::cout << "Drink ID  : " << itemId << std::endl;
    std::cout << "Name      : " << name << std::endl;
    std::cout << "Price     : " << price << " TL" << std::endl;
    std::cout << "Type      : " << (isCold ? "Cold" : "Hot") << std::endl;
    std::cout << "Prep Time : " << preparationTime << " dk" << std::endl;
}

double DrinkItem::calculateDiscount() const {
    return price * 0.05; // %5 indirim
}
