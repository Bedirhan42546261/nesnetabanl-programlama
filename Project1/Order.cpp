#include "Order.h"
#include <iostream>

int Order::nextOrderId = 1;

Order::Order()
    : orderId(nextOrderId++), itemCount(0), capacity(5),
    totalPrice(0), totalPrepTime(0), status(PREPARING) {

    items = new MenuItem * [capacity];
    orderTime = time(nullptr);
}

Order::~Order() {
    delete[] items;
}

void Order::addItem(MenuItem* item) {
    if (itemCount == capacity) {
        capacity *= 2;
        MenuItem** temp = new MenuItem * [capacity];
        for (int i = 0; i < itemCount; i++)
            temp[i] = items[i];
        delete[] items;
        items = temp;
    }

    items[itemCount++] = item;
    totalPrice += item->getPrice();
    totalPrepTime += item->getPreparationTime();
}

void Order::requestCancel() {
    if (status == PREPARING)
        status = CANCEL_REQUESTED;
}

void Order::approveCancel() {
    status = CANCELLED;
}

bool Order::isCancelable() const {
    return status == CANCEL_REQUESTED;
}

int Order::getOrderId() const {
    return orderId;
}

OrderStatus Order::getStatus() const {
    return status;
}

void Order::updateStatus() {
    time_t now = time(nullptr);
    int elapsed = int(difftime(now, orderTime) / 60);

    if (status == PREPARING && elapsed >= totalPrepTime)
        status = READY;
}

void Order::display() const {
    std::cout << "Order ID : " << orderId << std::endl;
    std::cout << "Items    : " << itemCount << std::endl;
    std::cout << "Total    : " << totalPrice << " TL\n";

    if (status == PREPARING)
        std::cout << "Status   : PREPARING\n";
    else if (status == READY)
        std::cout << "Status   : READY\n";
    else if (status == CANCEL_REQUESTED)
        std::cout << "Status   : CANCEL REQUESTED\n";
    else
        std::cout << "Status   : CANCELLED\n";

    std::cout << "-----------------\n";
}
