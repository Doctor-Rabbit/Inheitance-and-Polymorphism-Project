#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
private:
	double annualSalary;
	double annualProductionBonus;

public:
    // Default constructor.
    // Pre:  None.
    // Post: Base Employee constructed; salary and bonus set to 0.0.
    ShiftSupervisor();

    // Fully-parameterized constructor.
    // Pre:  salaryIn >= 0, bonusIn >= 0; Employee data valid.
    // Post: Base class part initialized; salary and bonus set.
    ShiftSupervisor(const std::string& nameIn,
        const std::string& empNumIn,
        const std::string& hireIn,
        double salaryIn,
        double bonusIn);

    // Mutators
    // Pre:  salary >= 0.
    // Post: annualSalary updated.
    void setAnnualSalary(double salary);

    // Pre:  bonus >= 0.
    // Post: annualProductionBonus updated.
    void setAnnualProductionBonus(double bonus);

    // Accessors
    // Pre:  None.
    // Post: Returns annualSalary without modifying object.
    double getAnnualSalary() const;

    // Pre:  None.
    // Post: Returns annualProductionBonus without modifying object.
    double getAnnualProductionBonus() const;

    // Printing
    // Pre:  Object initialized; std::cout available.
    // Post: Calls printEmployee() then prints supervisor info.
    void printShiftSupervisor() const;
};

#endif