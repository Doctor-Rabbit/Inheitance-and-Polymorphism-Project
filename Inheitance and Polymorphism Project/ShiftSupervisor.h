#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualProductionBonus;

public:
    ShiftSupervisor();
    ShiftSupervisor(const std::string& nameIn,
        int empNumIn,
        const std::string& hireIn,
        double salaryIn,
        double bonusIn);

    void setAnnualSalary(double salary);
    void setAnnualProductionBonus(double bonus);

    double getAnnualSalary() const;
    double getAnnualProductionBonus() const;

    void printShiftSupervisor() const;
};

#endif
