#ifndef ORDER_H
#define ORDER_H

#include "MenuItem.h"
#include <ctime>

enum OrderStatus {
    PREPARING,
    READY,
    CANCEL_REQUESTED,
    CANCELLED
};

class Order {
private:
    int orderId;
    static int nextOrderId;

    MenuItem** items;
    int itemCount;
    int capacity;

    double totalPrice;
    time_t orderTime;
    int totalPrepTime;
    OrderStatus status;

public:
    Order();
    ~Order();

    void addItem(MenuItem* item);

    void requestCancel();
    void approveCancel();

    bool isCancelable() const;
    int getOrderId() const;
    OrderStatus getStatus() const;

    void updateStatus();

    // 🔹 Asıl fonksiyon
    void display() const;

    // 🔹 ALIAS (Customer / main uyumu için)
    void displayOrder() const { display(); }
};

#endif
