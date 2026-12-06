//Calculation 1 - add income
#include <iostream>
#include <iomanip>
using namespace std;

double calculateIncome()
{
    double income;
    double totalIncome = 0;

    cout << "\nEnter income amounts for the month (enter 0 when finished):\n";

    do
{
    cout << "Income amount: $";
    cin >> income;

    if (income < 0)
    {
        cout << "Income cannot be negative.\n";
    }
    else
    {
        totalIncome += income;
    }

} while (income != 0);

    return totalIncome;
}

int main()
{
    double totalIncome = calculateIncome();
    cout << fixed << setprecision(2);
    cout << "\nTotal Monthly Income: $" << totalIncome << endl;

    return 0;
}