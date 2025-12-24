#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "User.h"

class Employee : public User {
protected:
    double salary;
    char position[50];

public:
    Employee(const char* username,
        const char* password,
        const char* email,
        double salary,
        const char* position);

    virtual ~Employee();

    double getSalary() const;
    const char* getPosition() const;

    void setSalary(double salary);
    void setPosition(const char* position);

    virtual void performDuty() const = 0;
    virtual void displayInfo() const;
};

#endif
