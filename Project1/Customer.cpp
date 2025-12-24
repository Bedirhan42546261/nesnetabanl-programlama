#include "Customer.h"
#include <iostream>
#include <cstring>

// Constructor
Customer::Customer(const char* username,
    const char* password,
    const char* email,
    const char* address,
    const char* phone)
    : User(username, password, email),
    orderCount(0),
    orderCapacity(5)
{
    strcpy_s(this->address, address);
    strcpy_s(this->phone, phone);

    orders = new Order * [orderCapacity];
    for (int i = 0; i < orderCapacity; i++) {
        orders[i] = nullptr;
    }
}

// Destructor
Customer::~Customer() {
    for (int i = 0; i < orderCount; i++) {
        delete orders[i];
    }
    delete[] orders;
}

// Sipariþ ekleme
void Customer::addOrder(Order* order) {
    if (!order) return;

    if (orderCount >= orderCapacity) {
        int newCap = orderCapacity * 2;
        Order** temp = new Order * [newCap];

        for (int i = 0; i < orderCount; i++) {
            temp[i] = orders[i];
        }

        delete[] orders;
        orders = temp;
        orderCapacity = newCap;
    }

    orders[orderCount++] = order;
}

// Sipariþleri listele
void Customer::listOrders() const {
    if (orderCount == 0) {
        std::cout << "Henüz bir siparisiniz bulunmamaktadir.\n";
        return;
    }

    for (int i = 0; i < orderCount; i++) {
        std::cout << "\nSiparis " << i + 1 << ":\n";
        orders[i]->displayOrder();
    }
}

// Getter
int Customer::getOrderCount() const {
    return orderCount;
}

// Bilgi göster
void Customer::displayInfo() const {
    std::cout << "\n--- CUSTOMER INFO ---\n";
    std::cout << "ID       : " << userId << std::endl;
    std::cout << "Username : " << username << std::endl;
    std::cout << "Email    : " << email << std::endl;
    std::cout << "Address  : " << address << std::endl;
    std::cout << "Phone    : " << phone << std::endl;
}
