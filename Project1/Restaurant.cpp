#include "Restaurant.h"
#include <iostream>
#include <cstring>

// ---- Constructors ----
Restaurant::Restaurant(int restaurantId, const char* name)
    : restaurantId(restaurantId), manager(nullptr),
    menuCount(0), menuCapacity(10),
    orderCount(0), orderCapacity(10)
{
    strcpy_s(this->name, name);

    menu = new MenuItem * [menuCapacity] {};
    orders = new Order * [orderCapacity] {};
}

Restaurant::Restaurant(int restaurantId, const char* name, Manager* manager)
    : Restaurant(restaurantId, name)
{
    this->manager = manager;
}

// ---- Destructor ----
Restaurant::~Restaurant() {
    delete[] menu;
    delete[] orders;
}

// ---- MENU ----
void Restaurant::addMenuItem(MenuItem* item) {
    if (!item) return;

    if (menuCount >= menuCapacity) {
        menuCapacity *= 2;
        MenuItem** temp = new MenuItem * [menuCapacity] {};
        for (int i = 0; i < menuCount; i++) temp[i] = menu[i];
        delete[] menu;
        menu = temp;
    }
    menu[menuCount++] = item;
}

void Restaurant::removeMenuItem(int itemId) {
    for (int i = 0; i < menuCount; i++) {
        if (menu[i]->getItemId() == itemId) {
            for (int j = i; j < menuCount - 1; j++)
                menu[j] = menu[j + 1];
            menu[--menuCount] = nullptr;
            return;
        }
    }
}

MenuItem* Restaurant::findMenuItemById(int itemId) {
    for (int i = 0; i < menuCount; i++)
        if (menu[i]->getItemId() == itemId)
            return menu[i];
    return nullptr;
}

void Restaurant::displayMenu() const {
    std::cout << "\n--- " << name << " MENU ---\n";
    for (int i = 0; i < menuCount; i++) {
        menu[i]->displayInfo();
        std::cout << "-----------------\n";
    }
}

// ---- ORDERS ----
void Restaurant::addOrder(Order* order) {
    if (!order) return;

    if (orderCount >= orderCapacity) {
        orderCapacity *= 2;
        Order** temp = new Order * [orderCapacity] {};
        for (int i = 0; i < orderCount; i++) temp[i] = orders[i];
        delete[] orders;
        orders = temp;
    }
    orders[orderCount++] = order;
}

void Restaurant::listCancelRequests() const {
    std::cout << "\n--- IPTAL TALEPLERI ---\n";
    for (int i = 0; i < orderCount; i++) {
        if (orders[i]->getStatus() == CANCEL_REQUESTED)
            orders[i]->displayOrder();
    }
}

void Restaurant::approveCancel(int orderId) {
    for (int i = 0; i < orderCount; i++) {
        if (orders[i]->getOrderId() == orderId)
            orders[i]->approveCancel();
    }
}

// ---- GETTERS ----
MenuItem** Restaurant::getMenu() const { return menu; }
int Restaurant::getMenuCount() const { return menuCount; }
int Restaurant::getRestaurantId() const { return restaurantId; }
const char* Restaurant::getName() const { return name; }
