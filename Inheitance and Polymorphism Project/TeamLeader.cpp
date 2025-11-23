#include "TeamLeader.h"
#include <iostream>

TeamLeader::TeamLeader()
    : ProductionWorker(),
    monthlyBonus(0.0),
    requiredTrainingHours(0),
    attendedTrainingHours(0) {
}

TeamLeader::TeamLeader(const std::string& nameIn,
    const std::string& empNumIn,
    const std::string& hireIn,
    int shiftIn,
    double payRateIn,
    double bonusIn,
    int reqHoursIn,
    int attHoursIn)
    : ProductionWorker(nameIn, empNumIn, hireIn, shiftIn, payRateIn),
    monthlyBonus(bonusIn),
    requiredTrainingHours(reqHoursIn),
    attendedTrainingHours(attHoursIn) {
}

void TeamLeader::setMonthlyBonus(double bonus) {
    monthlyBonus = bonus;
}

void TeamLeader::setRequiredTrainingHours(int hours) {
    requiredTrainingHours = hours;
}

void TeamLeader::setAttendedTrainingHours(int hours) {
    attendedTrainingHours = hours;
}

double TeamLeader::getMonthlyBonus() const {
    return monthlyBonus;
}

int TeamLeader::getRequiredTrainingHours() const {
    return requiredTrainingHours;
}

int TeamLeader::getAttendedTrainingHours() const {
    return attendedTrainingHours;
}

void TeamLeader::printTeamLeader() const {
    // Reuse ProductionWorker and Employee printing behavior
    printProductionWorker();

    std::cout << "Position Detail    : Team Leader\n"
        << "Monthly Bonus      : $" << monthlyBonus << "\n"
        << "Required Training  : " << requiredTrainingHours << " hours\n"
        << "Attended Training  : " << attendedTrainingHours << " hours\n";
}
