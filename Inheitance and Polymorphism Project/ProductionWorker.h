#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
public:
    // Encapsulated exceptions
    class InvalidShift {};
    class InvalidPayRate {};

private:
    int shift;              // 1 = day, 2 = night
    double hourlyPayRate;

public:
    ProductionWorker();
    ProductionWorker(const std::string& nameIn,
        int empNumIn,
        const std::string& hireIn,
        int shiftIn,
        double payRateIn);

    void setShift(int s);            // may throw InvalidShift
    void setHourlyPayRate(double r); // may throw InvalidPayRate

    int getShift() const;
    double getHourlyPayRate() const;

    void printProductionWorker() const;
};

#endif
