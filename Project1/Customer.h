#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "User.h"
#include "Order.h"

class Customer : public User {
private:
    char address[100];
    char phone[20];

    Order** orders;
    int orderCount;
    int orderCapacity;

public:
    Customer(const char* username,
        const char* password,
        const char* email,
        const char* address,
        const char* phone);

    ~Customer();

    void addOrder(Order* order);
    void listOrders() const;

    int getOrderCount() const;

    void displayInfo() const override;
};

#endif
