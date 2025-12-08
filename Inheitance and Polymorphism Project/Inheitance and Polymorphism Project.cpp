#include <iostream>
#include <string>
#include <limits>

#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

// Helper to clean up std::cin after invalid input
void clearInputStream() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// -------- Input & validate a ProductionWorker --------
void inputProductionWorker(ProductionWorker& worker) {
    bool done = false;
    while (!done) {
        try {
            std::string name, hireDate;
            int empNum;
            int shift;
            double payRate;

            std::cout << "\nEnter Production Worker Information\n";
            std::cout << "Name: ";
            std::getline(std::cin, name);

            std::cout << "Employee Number (0-9999): ";
            if (!(std::cin >> empNum)) {
                std::cout << "Invalid numeric input for employee number.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Hire Date (e.g. 2024-10-01): ";
            clearInputStream(); // remove newline
            std::getline(std::cin, hireDate);

            std::cout << "Shift (1 = Day, 2 = Night): ";
            if (!(std::cin >> shift)) {
                std::cout << "Invalid numeric input for shift.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Hourly Pay Rate: ";
            if (!(std::cin >> payRate)) {
                std::cout << "Invalid numeric input for pay rate.\n";
                clearInputStream();
                continue;
            }
            clearInputStream();

            ProductionWorker temp(name, empNum, hireDate, shift, payRate);
            worker = temp;

            std::cout << "\nProduction Worker record created successfully.\n";
            worker.printProductionWorker();
            std::cout << "\n";

            done = true;
        }
        catch (Employee::InvalidEmployeeNumber&) {
            std::cout << "Error: Employee number must be between 0 and 9999.\n"
                "Please re-enter the Production Worker information.\n";
        }
        catch (ProductionWorker::InvalidShift&) {
            std::cout << "Error: Shift must be 1 (Day) or 2 (Night).\n"
                "Please re-enter the Production Worker information.\n";
        }
        catch (ProductionWorker::InvalidPayRate&) {
            std::cout << "Error: Hourly pay rate cannot be negative.\n"
                "Please re-enter the Production Worker information.\n";
        }
    }
}

// -------- Input & validate a ShiftSupervisor --------
void inputShiftSupervisor(ShiftSupervisor& sup) {
    bool done = false;
    while (!done) {
        try {
            std::string name, hireDate;
            int empNum;
            double salary, bonus;

            std::cout << "\nEnter Shift Supervisor Information\n";
            std::cout << "Name: ";
            std::getline(std::cin, name);

            std::cout << "Employee Number (0-9999): ";
            if (!(std::cin >> empNum)) {
                std::cout << "Invalid numeric input for employee number.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Hire Date (e.g. 2024-10-01): ";
            clearInputStream();
            std::getline(std::cin, hireDate);

            std::cout << "Annual Salary: ";
            if (!(std::cin >> salary)) {
                std::cout << "Invalid numeric input for salary.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Annual Production Bonus: ";
            if (!(std::cin >> bonus)) {
                std::cout << "Invalid numeric input for bonus.\n";
                clearInputStream();
                continue;
            }
            clearInputStream();

            ShiftSupervisor temp(name, empNum, hireDate, salary, bonus);
            sup = temp;

            std::cout << "\nShift Supervisor record created successfully.\n";
            sup.printShiftSupervisor();
            std::cout << "\n";

            done = true;
        }
        catch (Employee::InvalidEmployeeNumber&) {
            std::cout << "Error: Employee number must be between 0 and 9999.\n"
                "Please re-enter the Shift Supervisor information.\n";
        }
    }
}

// -------- Input & validate a TeamLeader --------
void inputTeamLeader(TeamLeader& leader) {
    bool done = false;
    while (!done) {
        try {
            std::string name, hireDate;
            int empNum;
            int shift;
            double payRate;
            double bonus;
            int reqHours, attHours;

            std::cout << "\nEnter Team Leader Information\n";
            std::cout << "Name: ";
            std::getline(std::cin, name);

            std::cout << "Employee Number (0-9999): ";
            if (!(std::cin >> empNum)) {
                std::cout << "Invalid numeric input for employee number.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Hire Date (e.g. 2024-10-01): ";
            clearInputStream();
            std::getline(std::cin, hireDate);

            std::cout << "Shift (1 = Day, 2 = Night): ";
            if (!(std::cin >> shift)) {
                std::cout << "Invalid numeric input for shift.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Hourly Pay Rate: ";
            if (!(std::cin >> payRate)) {
                std::cout << "Invalid numeric input for pay rate.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Monthly Bonus: ";
            if (!(std::cin >> bonus)) {
                std::cout << "Invalid numeric input for bonus.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Required Training Hours: ";
            if (!(std::cin >> reqHours)) {
                std::cout << "Invalid numeric input for training hours.\n";
                clearInputStream();
                continue;
            }

            std::cout << "Attended Training Hours: ";
            if (!(std::cin >> attHours)) {
                std::cout << "Invalid numeric input for training hours.\n";
                clearInputStream();
                continue;
            }
            clearInputStream();

            TeamLeader temp(name, empNum, hireDate, shift, payRate,
                bonus, reqHours, attHours);
            leader = temp;

            std::cout << "\nTeam Leader record created successfully.\n";
            leader.printTeamLeader();
            std::cout << "\n";

            done = true;
        }
        catch (Employee::InvalidEmployeeNumber&) {
            std::cout << "Error: Employee number must be between 0 and 9999.\n"
                "Please re-enter the Team Leader information.\n";
        }
        catch (ProductionWorker::InvalidShift&) {
            std::cout << "Error: Shift must be 1 (Day) or 2 (Night).\n"
                "Please re-enter the Team Leader information.\n";
        }
        catch (ProductionWorker::InvalidPayRate&) {
            std::cout << "Error: Hourly pay rate cannot be negative.\n"
                "Please re-enter the Team Leader information.\n";
        }
    }
}

int main() {
    ProductionWorker worker;
    ShiftSupervisor supervisor;
    TeamLeader leader;

    bool hasWorker = false;
    bool hasSupervisor = false;
    bool hasLeader = false;

    int choice = 0;
    do {
        std::cout << "\n===== Factory Workers Menu =====\n"
            << "1. Enter Production Worker\n"
            << "2. Enter Shift Supervisor\n"
            << "3. Enter Team Leader\n"
            << "4. Print all employee records (if available)\n"
            << "5. Exit\n"
            << "Select an option: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number between 1 and 5.\n";
            clearInputStream();
            continue;
        }
        clearInputStream();

        switch (choice) {
        case 1:
            inputProductionWorker(worker);
            hasWorker = true;
            break;

        case 2:
            inputShiftSupervisor(supervisor);
            hasSupervisor = true;
            break;

        case 3:
            inputTeamLeader(leader);
            hasLeader = true;
            break;

        case 4:
            std::cout << "\n===== Employee Records =====\n";
            if (hasWorker) {
                std::cout << "\n--- Production Worker ---\n";
                worker.printProductionWorker();
            }
            else {
                std::cout << "\nNo Production Worker record yet.\n";
            }

            if (hasSupervisor) {
                std::cout << "\n--- Shift Supervisor ---\n";
                supervisor.printShiftSupervisor();
            }
            else {
                std::cout << "\nNo Shift Supervisor record yet.\n";
            }

            if (hasLeader) {
                std::cout << "\n--- Team Leader ---\n";
                leader.printTeamLeader();
            }
            else {
                std::cout << "\nNo Team Leader record yet.\n";
            }
            std::cout << "\n";
            break;

        case 5:
            std::cout << "Exiting program.\n";
            break;

        default:
            std::cout << "Please choose a valid option (1-5).\n";
            break;
        }

    } while (choice != 5);

    return 0;
}
