#include <iostream>
#include "enterIncome.h"
#incldue "enterExpenses.h"
#include "viewBudgetSummary.h"
#include "viewPreviousBudget.h"

using namespace std;

void mainLoop (int option)
{
	switch (option)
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
			break;
			
		default:
			cout << "Invalid option. Please try again." << endl;
			break;
		
		}
}