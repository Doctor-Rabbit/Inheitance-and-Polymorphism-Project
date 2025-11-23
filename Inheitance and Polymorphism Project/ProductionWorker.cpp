#include "ProductionWorker.h"
#include <iostream>

ProductionWorker::ProductionWorker()
    : Employee(), shift(1), hourlyPayRate(0.0) {
}

ProductionWorker::ProductionWorker(const std::string& nameIn,
    const std::string& empNumIn,
    const std::string& hireIn,
    int shiftIn,
    double payRateIn)
    : Employee(nameIn, empNumIn, hireIn), // constructor chaining
    shift(shiftIn),
    hourlyPayRate(payRateIn) {
}

void ProductionWorker::setShift(int s) {
    shift = s;
}

void ProductionWorker::setHourlyPayRate(double rate) {
    hourlyPayRate = rate;
}

int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyPayRate() const {
    return hourlyPayRate;
}

void ProductionWorker::printProductionWorker() const {
    // Reuse Employee printing behavior
    printEmployee();

    std::cout << "Position           : Production Worker\n"
        << "Shift              : "
        << (shift == 1 ? "Day" : "Night") << "\n"
        << "Hourly Pay Rate    : $" << hourlyPayRate << "\n";
}
