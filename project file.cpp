#include <iostream>
using namespace std;

void enterIncome();
void enterExpenses();
void viewBudgetSummary();
void viewPreviousBudget();

void optionSelector(int choice)
{
	switch (choice)
	{
		case 1:
			enterIncome();
			break;
			
		case 2:
			enterExpenses();
			break;
			
		case 3:
			viewBudgetSummary();
			break;
			
		case 4:
			viewPreviousBudget();
			
		case 5:
			cout << "Existing Budgeting Application." << endl;
			break;
			
		default:
			cout << "Invalid option. Please try again." << endl;
			break;
	}
}