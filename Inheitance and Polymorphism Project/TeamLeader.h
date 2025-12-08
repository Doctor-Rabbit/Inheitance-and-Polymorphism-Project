#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    TeamLeader();
    TeamLeader(const std::string& nameIn,
        int empNumIn,
        const std::string& hireIn,
        int shiftIn,
        double payRateIn,
        double bonusIn,
        int reqHoursIn,
        int attHoursIn);

    void setMonthlyBonus(double bonus);
    void setRequiredTrainingHours(int hours);
    void setAttendedTrainingHours(int hours);

    double getMonthlyBonus() const;
    int getRequiredTrainingHours() const;
    int getAttendedTrainingHours() const;

    void printTeamLeader() const;
};

#endif
