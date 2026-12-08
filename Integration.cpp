//Main Integration Function
//Need this to combine all other user stories

#include <iostream>
#include "menu.h"
#include "projectFile.h"

using namespace std;

int main()
{
    int option;

    do
    {
        option = menu();
        mainLoop(option);

    } while (option != 5);

    return 0;
}