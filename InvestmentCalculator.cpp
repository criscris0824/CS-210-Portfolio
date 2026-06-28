#include <iostream>
#include <iomanip>
#include "InvestmentCalculator.h"

using namespace std;

// Constructor
InvestmentCalculator::InvestmentCalculator() {
    initialInvestment = 0.0;
    monthlyDeposit = 0.0;
    annualInterest = 0.0;
    numberOfYears = 0;
}

// Get user input with validation
void InvestmentCalculator::getUserInput() {

    do {
        cout << "Initial Investment Amount: $";
        cin >> initialInvestment;

        if (initialInvestment < 0) {
            cout << "Error: Please enter a positive number." << endl;
        }

    } while (initialInvestment < 0);

    do {
        cout << "Monthly Deposit: $";
        cin >> monthlyDeposit;

        if (monthlyDeposit < 0) {
            cout << "Error: Please enter a positive number." << endl;
        }

    } while (monthlyDeposit < 0);

    do {
        cout << "Annual Interest (%): ";
        cin >> annualInterest;

        if (annualInterest < 0) {
            cout << "Error: Please enter a positive number." << endl;
        }

    } while (annualInterest < 0);

    do {
        cout << "Number of Years: ";
        cin >> numberOfYears;

        if (numberOfYears <= 0) {
            cout << "Error: Number of years must be greater than zero." << endl;
        }

    } while (numberOfYears <= 0);
}

// Report without monthly deposits
void InvestmentCalculator::displayWithoutMonthlyDeposits() {

    double balance = initialInvestment;

    cout << "\n";
    cout << " Balance and Interest Without Additional Monthly Deposits\n";
    cout << "=========================================================\n";
    cout << "Year\tYear End Balance\tYear End Earned Interest\n";

    for (int year = 1; year <= numberOfYears; year++) {

        double interestEarned = balance * (annualInterest / 100);

        balance += interestEarned;

        cout << year << "\t$"
            << fixed << setprecision(2)
            << balance << "\t\t\t$"
            << interestEarned << endl;
    }
}

// Report with monthly deposits
void InvestmentCalculator::displayWithMonthlyDeposits() {

    double balance = initialInvestment;

    cout << "\n";
    cout << " Balance and Interest With Additional Monthly Deposits\n";
    cout << "======================================================\n";
    cout << "Year\tYear End Balance\tYear End Earned Interest\n";

    for (int year = 1; year <= numberOfYears; year++) {

        double yearlyInterest = 0.0;

        for (int month = 1; month <= 12; month++) {

            balance += monthlyDeposit;

            double monthlyInterest =
                balance * ((annualInterest / 100) / 12);

            yearlyInterest += monthlyInterest;

            balance += monthlyInterest;
        }

        cout << year << "\t$"
            << fixed << setprecision(2)
            << balance << "\t\t\t$"
            << yearlyInterest << endl;
    }
}