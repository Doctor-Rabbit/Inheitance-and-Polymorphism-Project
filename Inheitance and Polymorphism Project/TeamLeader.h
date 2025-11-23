#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    // Default constructor.
    // Pre:  None.
    // Post: Base classes constructed; bonus = 0.0; training hours = 0.
    TeamLeader();

    // Fully-parameterized constructor.
    // Pre:  bonusIn >= 0; reqHoursIn >= 0; attHoursIn >= 0.
    //       Employee and ProductionWorker data valid.
    // Post: Employee and ProductionWorker parts are initialized via constructor
    //       chaining; TeamLeader-specific members initialized.
    TeamLeader(const std::string& nameIn,
        const std::string& empNumIn,
        const std::string& hireIn,
        int shiftIn,
        double payRateIn,
        double bonusIn,
        int reqHoursIn,
        int attHoursIn);

    // Mutators
    // Pre:  bonus >= 0.
    // Post: monthlyBonus updated.
    void setMonthlyBonus(double bonus);

    // Pre:  hours >= 0.
    // Post: requiredTrainingHours updated.
    void setRequiredTrainingHours(int hours);

    // Pre:  hours >= 0.
    // Post: attendedTrainingHours updated.
    void setAttendedTrainingHours(int hours);

    // Accessors
    // Pre:  None.
    // Post: Returns monthlyBonus without modifying object.
    double getMonthlyBonus() const;

    // Pre:  None.
    // Post: Returns requiredTrainingHours without modifying object.
    int getRequiredTrainingHours() const;

    // Pre:  None.
    // Post: Returns attendedTrainingHours without modifying object.
    int getAttendedTrainingHours() const;

    // Printing
    // Pre:  Object initialized; std::cout available.
    // Post: Calls printProductionWorker() then prints team leader info.
    void printTeamLeader() const;
};

#endif