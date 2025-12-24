#ifndef RESTAURANT_H
#define RESTAURANT_H

#include "MenuItem.h"
#include "Order.h"
#include "Manager.h"

class Restaurant {
private:
    int restaurantId;
    char name[100];

    MenuItem** menu;
    int menuCount;
    int menuCapacity;

    Order** orders;
    int orderCount;
    int orderCapacity;

    Manager* manager;

public:
    // 🔹 CONSTRUCTORS
    Restaurant(int restaurantId, const char* name);
    Restaurant(int restaurantId, const char* name, Manager* manager);

    ~Restaurant();

    // 🔹 MENU
    void addMenuItem(MenuItem* item);
    void removeMenuItem(int itemId);
    void displayMenu() const;
    MenuItem* findMenuItemById(int itemId);

    // 🔹 ORDERS
    void addOrder(Order* order);
    void listCancelRequests() const;
    void approveCancel(int orderId);

    // 🔹 GETTERS
    MenuItem** getMenu() const;
    int getMenuCount() const;
    int getRestaurantId() const;
    const char* getName() const;
};

#endif
