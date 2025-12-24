#ifndef MANAGER_H
#define MANAGER_H

#include "Employee.h"

class MenuItem;
class Employee;

class Manager : public Employee {
private:
    int restaurantId;

    MenuItem** menuItems;
    int menuItemCount;
    int menuItemCapacity;

    Employee** employees;
    int employeeCount;
    int employeeCapacity;

public:
    Manager(const char* username,
        const char* password,
        const char* email,
        double salary,
        int restaurantId);

    ~Manager();

    void addMenuItem(MenuItem* item);
    void displayMenu() const;

    void addEmployee(Employee* employee);
    void displayEmployees() const;

    int getRestaurantId() const;

    void performDuty() const override;
    void displayInfo() const override;
};

#endif
