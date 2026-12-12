#include <iostream>
#include "SDC255T1_Calc1.h"
#include "SDC255T1_Calc2.h"
#include "WriteFile.h"
#include "SDC255T1_Hill_FileReader.h"

using namespace std;

void mainLoop (int option)
{
	switch (option)
	{
		case 1:
			double income1, income2;
			cout << "Enter first income amount: ";
			cin >> income1;
			cout << "Enter second income amount: ";
			cin >> income2;
			firstCalculation(income1, income2);
			break;
			
		case 2:
			double totalIncome, totalExpenses;
			cout << "Enter total income: ";
			cin >> totalIncome;
			cout << "Enter total expenses: ";
			cin >> totalExpenses;
			secondCalculation(totalIncome, totalExpenses);
			break;
		
		case 3:
			writeFile();
			break;
			
		case 4:
			readFile();
			break;
			
		default:
			cout << "Exit. Thank you." << endl;
			break;
		
		}
}