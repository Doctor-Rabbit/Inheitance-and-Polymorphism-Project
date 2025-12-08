#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>

class Employee {
public:
    // Encapsulated exception for invalid employee number
    class InvalidEmployeeNumber {};

private:
    std::string name;
    int employeeNumber;     // valid range: 0–9999
    std::string hireDate;

public:
    Employee();
    Employee(const std::string& nameIn,
        int empNumIn,
        const std::string& hireIn);

    void setName(const std::string& n);
    void setEmployeeNumber(int num);          // may throw InvalidEmployeeNumber
    void setHireDate(const std::string& date);

    std::string getName() const;
    int         getEmployeeNumber() const;
    std::string getHireDate() const;

    void printEmployee() const;
};

#endif
