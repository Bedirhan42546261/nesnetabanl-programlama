#ifndef FOODITEM_H
#define FOODITEM_H

#include "MenuItem.h"

class FoodItem : public MenuItem {
private:
    int calories;

public:
    // 🔥 preparationTime artık MenuItem'e gönderiliyor
    FoodItem(const char* name, double price, int calories, int preparationTime);

    int getCalories() const;
    void setCalories(int calories);

    void displayInfo() const override;
    double calculateDiscount() const override;
};

#endif
