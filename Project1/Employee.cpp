#include "Employee.h"
#include <cstring>
#include <iostream>

Employee::Employee(const char* username,
    const char* password,
    const char* email,
    double salary,
    const char* position)
    : User(username, password, email),
    salary(salary)
{
    strcpy_s(this->position, position);
}

Employee::~Employee() {}

double Employee::getSalary() const {
    return salary;
}

const char* Employee::getPosition() const {
    return position;
}

void Employee::setSalary(double salary) {
    this->salary = salary;
}

void Employee::setPosition(const char* position) {
    strcpy_s(this->position, position);
}

void Employee::displayInfo() const {
    std::cout << "ID       : " << userId << std::endl;
    std::cout << "Username : " << username << std::endl;
    std::cout << "Email    : " << email << std::endl;
    std::cout << "Position : " << position << std::endl;
    std::cout << "Salary   : " << salary << " TL" << std::endl;
}
