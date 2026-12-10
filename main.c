#include <stdio.h>
#include "ToolMenu.h"
#include "MainMenu.h"
#include "State.h"
#include "History.h"
//Define App's State in Main menu.

int main(void)
{   

    State state = STATE_MAINMENU;
    while (state != STATE_EXIT) {
        switch (state) {
            case STATE_MAINMENU:
                state = Main_Menu();
                break;
            case STATE_CHECK_HISTORY:
                Print_History();
                state = STATE_MAINMENU;
                break;
            case STATE_CLEAR_HISTORY:
                Clear_History();
                state = STATE_MAINMENU;
                break;
            case STATE_TOOLMENU:
                Print_Tool_Menu();
                int input = User_Input(1, 5);
                state = Tool_Menu_Selection(input);
                break;
            case STATE_OHMS_LAW:
                Tool_Menu_Option_1();
                state = STATE_TOOLMENU;
                break;
            case STATE_POWER:
                Tool_Menu_Option_2();
                state = STATE_TOOLMENU;
                break; 
            case STATE_COMBINE_RESISTOR:
                Tool_Menu_Option_3();
                state = STATE_TOOLMENU;
                break;
            case STATE_RC_TIME_CONSTANT:
                Tool_Menu_Option_4();
                state = STATE_TOOLMENU;
                break;
            default:
                state = STATE_EXIT;
                break;
        }
    }
    
    return 0;
}





