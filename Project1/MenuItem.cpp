#include "MenuItem.h"
#include <cstring>

int MenuItem::nextItemId = 1;

MenuItem::MenuItem(const char* name, double price, int preparationTime)
    : itemId(nextItemId++), price(price), preparationTime(preparationTime)
{
    this->name = new char[strlen(name) + 1];
    strcpy_s(this->name, strlen(name) + 1, name);
}

MenuItem::~MenuItem() {
    delete[] name;
}

int MenuItem::getItemId() const {
    return itemId;
}

const char* MenuItem::getName() const {
    return name;
}

double MenuItem::getPrice() const {
    return price;
}

int MenuItem::getPreparationTime() const {
    return preparationTime;
}

void MenuItem::setName(const char* name) {
    delete[] this->name;
    this->name = new char[strlen(name) + 1];
    strcpy_s(this->name, strlen(name) + 1, name);
}

void MenuItem::setPrice(double price) {
    this->price = price;
}
