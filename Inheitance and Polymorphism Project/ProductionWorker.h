#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private: 
	int shift; // 1 = day, 2 = night
	double hourlyPayRate;

public:
    // Default constructor.
    // Pre:  None.
    // Post: Base class is default-constructed; shift is 1 and hourlyPayRate is 0.0.
    ProductionWorker();

    // Fully-parameterized constructor.
    // Pre:  shiftIn is 1 (day) or 2 (night); payRateIn >= 0.
    //       Employee data is valid strings.
    // Post: Base class part is initialized via constructor chaining;
    //       shift and hourlyPayRate are set to arguments.
    ProductionWorker(const std::string& nameIn,
        const std::string& empNumIn,
        const std::string& hireIn,
        int shiftIn,
        double payRateIn);

    // Mutators
    // Pre:  s should be 1 or 2 (1 = day, 2 = night).
    // Post: shift is updated to s (no validation enforced in this simple example).
    void setShift(int s);

    // Pre:  rate >= 0.0.
    // Post: hourlyPayRate is updated to rate.
    void setHourlyPayRate(double rate);

    // Accessors
    // Pre:  None.
    // Post: Returns current shift without modifying object.
    int getShift() const;

    // Pre:  None.
    // Post: Returns current hourlyPayRate without modifying object.
    double getHourlyPayRate() const;

    // Printing
    // Pre:  Object initialized; std::cout available.
    // Post: Calls printEmployee() then prints production worker info.
    void printProductionWorker() const;
};

#endif