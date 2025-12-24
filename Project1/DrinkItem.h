#ifndef DRINKITEM_H
#define DRINKITEM_H

#include "MenuItem.h"

class DrinkItem : public MenuItem {
private:
    bool isCold;

public:
    // 🔥 preparationTime artık MenuItem'e gönderiliyor
    DrinkItem(const char* name, double price, bool isCold, int preparationTime);

    bool getIsCold() const;
    void setIsCold(bool isCold);

    void displayInfo() const override;
    double calculateDiscount() const override;
};

#endif
