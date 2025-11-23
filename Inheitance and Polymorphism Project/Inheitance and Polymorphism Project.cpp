#include <iostream>
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

int main() {
    // Test data: two ProductionWorker objects
    ProductionWorker worker1("Alice Johnson", "PW1001", "2022-05-01", 1, 18.50);
    ProductionWorker worker2("Bob Smith", "PW1002", "2023-02-15", 2, 19.75);

    // Test data: one ShiftSupervisor object
    ShiftSupervisor supervisor("Carol Lee", "SS2001", "2021-03-15", 60000.0, 5000.0);

    // Test data: one TeamLeader object
    TeamLeader leader("David Kim", "TL3001", "2020-11-10",
        1,       // day shift
        22.75,   // hourly rate
        750.0,   // monthly bonus
        40,      // required training hours
        32);     // attended training hours

    std::cout << "=== Production Worker 1 ===\n";
    worker1.printProductionWorker();
    std::cout << "\n";

    std::cout << "=== Production Worker 2 ===\n";
    worker2.printProductionWorker();
    std::cout << "\n";

    std::cout << "=== Shift Supervisor ===\n";
    supervisor.printShiftSupervisor();
    std::cout << "\n";

    std::cout << "=== Team Leader ===\n";
    leader.printTeamLeader();
    std::cout << "\n";

    return 0;
}
