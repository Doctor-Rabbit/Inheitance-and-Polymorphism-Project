#include "Employee.h"

// Default constructor
Employee::Employee()
    : name(""), employeeNumber(""), hireDate("") {
}

// Fully-parameterized constructor
Employee::Employee(const std::string& nameIn,
    const std::string& empNumIn,
    const std::string& hireIn)
    : name(nameIn), employeeNumber(empNumIn), hireDate(hireIn) {
}

void Employee::setName(const std::string& n) {
    name = n;
}

void Employee::setEmployeeNumber(const std::string& num) {
    employeeNumber = num;
}

void Employee::setHireDate(const std::string& date) {
    hireDate = date;
}

std::string Employee::getName() const {
    return name;
}

std::string Employee::getEmployeeNumber() const {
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
