#include "ProductionWorker.h"
#include <iostream>

ProductionWorker::ProductionWorker()
    : Employee(), shift(1), hourlyPayRate(0.0) {
}

ProductionWorker::ProductionWorker(const std::string& nameIn,
    int empNumIn,
    const std::string& hireIn,
    int shiftIn,
    double payRateIn)
    : Employee(nameIn, empNumIn, hireIn) {
    setShift(shiftIn);          // may throw InvalidShift
    setHourlyPayRate(payRateIn); // may throw InvalidPayRate
}

void ProductionWorker::setShift(int s) {
    if (s != 1 && s != 2) {
        throw InvalidShift();
    }
    shift = s;
}

void ProductionWorker::setHourlyPayRate(double r) {
    if (r < 0.0) {
        throw InvalidPayRate();
    }
    hourlyPayRate = r;
}

int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyPayRate() const {
    return hourlyPayRate;
}

void ProductionWorker::printProductionWorker() const {
    printEmployee();
    std::cout << "Position           : Production Worker\n"
        << "Shift              : " << (shift == 1 ? "Day" : "Night") << "\n"
        << "Hourly Pay Rate    : $" << hourlyPayRate << "\n";
}
