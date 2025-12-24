#include "DeliveryPerson.h"
#include <cstring>
#include <iostream>

DeliveryPerson::DeliveryPerson(const char* username,
    const char* password,
    const char* email,
    double salary,
    const char* vehicleType)
    : Employee(username, password, email, salary, "Delivery Person"),
    orderCount(0),
    orderCapacity(5),
    isAvailable(true)
{
    this->vehicleType = new char[strlen(vehicleType) + 1];
    strcpy_s(this->vehicleType, strlen(vehicleType) + 1, vehicleType);

    orders = new Order * [orderCapacity];
}

DeliveryPerson::~DeliveryPerson() {
    delete[] vehicleType;
    delete[] orders;
}

void DeliveryPerson::assignOrder(Order* order) {
    if (!order || !isAvailable) return;

    if (orderCount >= orderCapacity) {
        int newCap = orderCapacity * 2;
        Order** temp = new Order * [newCap];

        for (int i = 0; i < orderCount; i++)
            temp[i] = orders[i];

        delete[] orders;
        orders = temp;
        orderCapacity = newCap;
    }
    orders[orderCount++] = order;
}

void DeliveryPerson::completeOrder() {
    if (orderCount > 0)
        orderCount--;
}

void DeliveryPerson::performDuty() const {
    std::cout << "Delivery person delivering orders.\n";
}

void DeliveryPerson::displayInfo() const {
    Employee::displayInfo();
    std::cout << "Vehicle : " << vehicleType << std::endl;
}
