#ifndef DELIVERYPERSON_H
#define DELIVERYPERSON_H

#include "Employee.h"
#include "Order.h"

class DeliveryPerson : public Employee {
private:
    Order** orders;
    int orderCount;
    int orderCapacity;

    char* vehicleType;
    bool isAvailable;

public:
    DeliveryPerson(const char* username,
        const char* password,
        const char* email,
        double salary,
        const char* vehicleType);

    ~DeliveryPerson();

    void assignOrder(Order* order);
    void completeOrder();

    void performDuty() const override;
    void displayInfo() const override;
};

#endif
