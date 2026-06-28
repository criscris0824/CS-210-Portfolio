#include "InvestmentCalculator.h"

int main() {

    InvestmentCalculator investment;

    investment.getUserInput();

    investment.displayWithoutMonthlyDeposits();

    investment.displayWithMonthlyDeposits();

    return 0;
}