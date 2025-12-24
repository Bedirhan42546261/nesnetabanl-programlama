#include "FoodItem.h"
#include <iostream>

FoodItem::FoodItem(const char* name, double price, int calories, int preparationTime)
    : MenuItem(name, price, preparationTime), calories(calories) {
}

int FoodItem::getCalories() const {
    return calories;
}

void FoodItem::setCalories(int calories) {
    this->calories = calories;
}

void FoodItem::displayInfo() const {
    std::cout << "Food ID   : " << itemId << std::endl;
    std::cout << "Name      : " << name << std::endl;
    std::cout << "Price     : " << price << " TL" << std::endl;
    std::cout << "Calories  : " << calories << std::endl;
    std::cout << "Prep Time : " << preparationTime << " dk" << std::endl;
}

double FoodItem::calculateDiscount() const {
    return price * 0.10; // %10 indirim
}
