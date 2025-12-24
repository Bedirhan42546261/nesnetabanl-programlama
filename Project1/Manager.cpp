#include "Manager.h"
#include "MenuItem.h"
#include <iostream>

Manager::Manager(const char* username,
    const char* password,
    const char* email,
    double salary,
    int restaurantId)
    : Employee(username, password, email, salary, "Manager"),
    restaurantId(restaurantId),
    menuItemCount(0),
    menuItemCapacity(10),
    employeeCount(0),
    employeeCapacity(10)
{
    menuItems = new MenuItem * [menuItemCapacity];
    employees = new Employee * [employeeCapacity];
}

Manager::~Manager() {
    delete[] menuItems;
    delete[] employees;
}

void Manager::addMenuItem(MenuItem* item) {
    if (!item) return;

    if (menuItemCount >= menuItemCapacity) {
        int newCap = menuItemCapacity * 2;
        MenuItem** temp = new MenuItem * [newCap];

        for (int i = 0; i < menuItemCount; i++)
            temp[i] = menuItems[i];

        delete[] menuItems;
        menuItems = temp;
        menuItemCapacity = newCap;
    }
    menuItems[menuItemCount++] = item;
}

void Manager::displayMenu() const {
    for (int i = 0; i < menuItemCount; i++) {
        menuItems[i]->displayInfo();
        std::cout << "----------------\n";
    }
}

void Manager::addEmployee(Employee* employee) {
    if (!employee) return;

    if (employeeCount >= employeeCapacity) {
        int newCap = employeeCapacity * 2;
        Employee** temp = new Employee * [newCap];

        for (int i = 0; i < employeeCount; i++)
            temp[i] = employees[i];

        delete[] employees;
        employees = temp;
        employeeCapacity = newCap;
    }
    employees[employeeCount++] = employee;
}

void Manager::displayEmployees() const {
    for (int i = 0; i < employeeCount; i++) {
        employees[i]->displayInfo();
        employees[i]->performDuty();
    }
}

int Manager::getRestaurantId() const {
    return restaurantId;
}

void Manager::performDuty() const {
    std::cout << "Manager is managing restaurant.\n";
}

void Manager::displayInfo() const {
    Employee::displayInfo();
    std::cout << "Restaurant ID : " << restaurantId << std::endl;
}
