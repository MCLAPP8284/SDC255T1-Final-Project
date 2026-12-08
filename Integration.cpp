//Main Integration Function
//Need this to combine all other user stories
//No header files needed for this file, need to be able to call the menu and the option selector functions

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