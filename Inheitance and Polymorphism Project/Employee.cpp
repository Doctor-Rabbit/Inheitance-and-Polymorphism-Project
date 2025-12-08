#include "Employee.h"

// Default constructor
Employee::Employee()
    : name(""), employeeNumber(0), hireDate("") {
}

// Fully-parameterized constructor
Employee::Employee(const std::string& nameIn,
    int empNumIn,
    const std::string& hireIn) {
    setName(nameIn);
    setEmployeeNumber(empNumIn);   // may throw InvalidEmployeeNumber
    setHireDate(hireIn);
}

void Employee::setName(const std::string& n) {
    name = n;
}

void Employee::setEmployeeNumber(int num) {
    if (num < 0 || num > 9999) {
        throw InvalidEmployeeNumber();
    }
    employeeNumber = num;
}

void Employee::setHireDate(const std::string& date) {
    hireDate = date;
}

std::string Employee::getName() const {
    return name;
}

int Employee::getEmployeeNumber() const {
    return employeeNumber;
}

std::string Employee::getHireDate() const {
    return hireDate;
}

void Employee::printEmployee() const {
    std::cout << "Employee Name      : " << name << "\n"
        << "Employee Number    : " << employeeNumber << "\n"
        << "Hire Date          : " << hireDate << "\n";
}
