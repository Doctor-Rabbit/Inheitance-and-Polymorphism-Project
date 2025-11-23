#include "ShiftSupervisor.h"
#include <iostream>

ShiftSupervisor::ShiftSupervisor()
    : Employee(), annualSalary(0.0), annualProductionBonus(0.0) {
}

ShiftSupervisor::ShiftSupervisor(const std::string& nameIn,
    const std::string& empNumIn,
    const std::string& hireIn,
    double salaryIn,
    double bonusIn)
    : Employee(nameIn, empNumIn, hireIn),
    annualSalary(salaryIn),
    annualProductionBonus(bonusIn) {
}

void ShiftSupervisor::setAnnualSalary(double salary) {
    annualSalary = salary;
}

void ShiftSupervisor::setAnnualProductionBonus(double bonus) {
    annualProductionBonus = bonus;
}

double ShiftSupervisor::getAnnualSalary() const {
    return annualSalary;
}

double ShiftSupervisor::getAnnualProductionBonus() const {
    return annualProductionBonus;
}

void ShiftSupervisor::printShiftSupervisor() const {
    printEmployee();

    std::cout << "Position           : Shift Supervisor\n"
        << "Annual Salary      : $" << annualSalary << "\n"
        << "Annual Bonus       : $" << annualProductionBonus << "\n";
}
