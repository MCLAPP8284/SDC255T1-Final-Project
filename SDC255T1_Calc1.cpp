//Calculation 1 - add income
#include <iostream>
#include <iomanip>
using namespace std;

void firstCalculation(int income1, int income2)
{
    int totalIncome = income1 + income2;

    cout << fixed << setprecision(2);
    cout << "\nTotal Income: $" << totalIncome << endl;
}

int main()
{
    int income1;
    int income2;

    cout << "Enter first income amount: $";
    cin >> income1;

    cout << "Enter second income amount: $";
    cin >> income2;

    firstCalculation(income1, income2);

    return 0;
}