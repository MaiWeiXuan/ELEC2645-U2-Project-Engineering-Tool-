#include <stdio.h>
#include "ToolMenu.h"
#include "MainMenu.h"
//Define App's State in Main menu.
typedef enum
{
    STATE_MAINMENU,
    STATE_CHECK_HISTORY,
    STATE_CLEAR_HISTORY,
    STATE_EXIT
}MainMenuState;
//Define App's State in Tool menu.
typedef enum{
    STATE_TOOLMENU,
    STATE_OHMS_LAW,
    STATE_POWER,
    STATE_COMBINE_RESISTOR,
    STATE_RC_TIME_CONSTANT,
}ToolMenuState;

int main(void)
{
    //MainMenuState state = STATE_MAINMENU;
    Main_Menu();
    return 0;
}


//print main menu, taking input from the user for selecting the which function user trying to use.
void Main_Menu(void) {
    Print_Main_Menu();
    int input = User_Input();
    Main_Menu_Selection(input);
}


int User_Input(void)
{   
    int input;
    printf("\nPlease Select: ");
    scanf("%d", &input);
    return input;
}



void Main_Menu_Selection(int input)
{
    switch(input) 
    {
        case 1:
            Main_Menu_Option_1();
            break;
        case 2:
            Main_Menu_Option_2();
            break;
        case 3:
            Main_Menu_Option_3();
            break;
         case 4:
            Main_Menu_Option_4();
            break;
    }
}

void Tool_Menu_Selection(int input)
{   
    
    switch(input) 
    {
        case 1:
            Tool_Menu_Option_1();
            break;
        case 2:
            Tool_Menu_Option_2();
            break;
        case 3:
            Tool_Menu_Option_3();
            break;
         case 4:
            Tool_Menu_Option_4();
            break;
        case 5:
            Tool_Menu_Option_5();
            break;
    }
}
