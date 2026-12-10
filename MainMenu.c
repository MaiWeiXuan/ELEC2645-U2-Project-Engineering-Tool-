#include <stdio.h>
#include "MainMenu.h"
#include "ToolMenu.h"
#include "History.h"

//print main menu, taking input from the user for selecting the which function user trying to use.
void Print_Main_Menu(void){
printf("\n=================================\n");
printf("=            Main Menu            =\n");
printf("=================================\n");
printf("=  1.Select Engineering Tools     =\n");
printf("=  2.Check History                =\n");
printf("=  3.Clear History                =\n");
printf("=  4.Exit                         =\n");
printf("=================================\n");
}

State Main_Menu(void) {
    Print_Main_Menu();
    int input = User_Input(1, 4);
    return Main_Menu_Selection(input);
}
int User_Input(int min, int max)
{   
    int input;
    while(1) {
        printf("\nPlease Select: ");
        if(scanf("%d", &input) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n'); // Clear the input buffer
            continue;
        }
    if(input < min || input > max) {
            printf("Invalid selection. Please select a number between %d and %d.\n", min, max);
            continue;           
        }
        return input;
    }

}





State Main_Menu_Selection(int input)
{
    switch(input) 
    {
        case 1:
            return STATE_TOOLMENU;
        case 2:
            return STATE_CHECK_HISTORY;
        case 3:
            return STATE_CLEAR_HISTORY;
        case 4:
            return STATE_EXIT;
        default:
            return STATE_MAINMENU;
    }
}

