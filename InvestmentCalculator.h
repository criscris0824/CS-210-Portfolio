#ifndef INVESTMENTCALCULATOR_H
#define INVESTMENTCALCULATOR_H

class InvestmentCalculator {
private:
    double initialInvestment;
    double monthlyDeposit;
    double annualInterest;
    int numberOfYears;

public:
    InvestmentCalculator();

    void getUserInput();

    void displayWithoutMonthlyDeposits();

    void displayWithMonthlyDeposits();
};

#endif