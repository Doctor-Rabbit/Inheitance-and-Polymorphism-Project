#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>

class Employee {
private: 
    std::string name;
    std::string employeeNumber;
    std::string hireDate;

public:
    // Default constructor.
    // Pre:  None.
    // Post: name, employeeNumber, and hireDate are empty strings.
    Employee();

    // Fully-parameterized constructor.
    // Pre:  nameIn, empNumIn, and hireIn are valid strings.
    // Post: Data members are initialized with the provided values.
    Employee(const std::string& nameIn,
        const std::string& empNumIn,
        const std::string& hireIn);

    // Mutators (setters)
    // Pre:  n is a valid human-readable name.
    // Post: name is updated to n.
    void setName(const std::string& n);

    // Pre:  num is a valid employee identifier (non-empty recommended).
    // Post: employeeNumber is updated to num.
    void setEmployeeNumber(const std::string& num);

    // Pre:  date is a valid hire date representation (e.g., "2024-10-01").
    // Post: hireDate is updated to date.
    void setHireDate(const std::string& date);

    // Accessors (getters)
    // Pre:  None.
    // Post: Returns current value of name without modifying object.
    std::string getName() const;

    // Pre:  None.
    // Post: Returns current value of employeeNumber without modifying object.
    std::string getEmployeeNumber() const;

    // Pre:  None.
    // Post: Returns current value of hireDate without modifying object.
    std::string getHireDate() const;

    // Printing
    // Pre:  Object has been initialized; std::cout is available.
    // Post: Employee information is printed; object state is unchanged.
    void printEmployee() const;
};

#endif 