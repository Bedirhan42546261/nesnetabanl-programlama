#ifndef MENUITEM_H
#define MENUITEM_H

class MenuItem {
protected:
    int itemId;
    char* name;
    double price;
    int preparationTime;

    static int nextItemId;

public:
    MenuItem(const char* name, double price, int preparationTime);
    virtual ~MenuItem();

    int getItemId() const;
    const char* getName() const;
    double getPrice() const;
    int getPreparationTime() const;

    void setName(const char* name);
    void setPrice(double price);

    virtual void displayInfo() const = 0;
    virtual double calculateDiscount() const = 0;
};

#endif
