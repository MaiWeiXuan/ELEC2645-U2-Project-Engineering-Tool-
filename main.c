#include <stdio.h>
//Defining function to be use in later
void Main_Menu(void);
int User_Input(void);
void Main_Menu_Selection(int input);
void Tool_Menu_Selection(int input);
void Print_Main_Menu(void);
void Return_To_Main(void);
void Print_Tool_Menu(void);
void Print_History(void);
void Clear_History(void);

void Main_Menu_Option_1(void);
void Main_Menu_Option_2(void);
void Main_Menu_Option_3(void);
void Main_Menu_Option_4(void);
void Tool_Menu_Option_1(void);
void Tool_Menu_Option_2(void);
void Tool_Menu_Option_3(void);
void Tool_Menu_Option_4(void);
void Tool_Menu_Option_5(void);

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
    }
}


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

void Print_Tool_Menu(void){
printf("\n=================================\n");
printf("=            Tool Menu            =\n");
printf("=================================\n");
printf("=  1.Ohm's Law                    =\n");
printf("=  2.Power                        =\n");
printf("=  3.Combine Resistors            =\n");
printf("=  4.RC Time Constant             =\n");
printf("=  5.Exit                         =\n");
printf("=================================\n");
}

void Main_Menu_Option_1(void){
Print_Tool_Menu();
Tool_Menu_Selection(User_Input());
}

void Main_Menu_Option_2(void){
printf("Main Menu Option 2 selected\n");
}

void Main_Menu_Option_3(void){
printf("Main Menu Option 3 selected\n");
}

void Main_Menu_Option_4(void){
printf("Main Menu Option 4 selected\n");
}

void Tool_Menu_Option_1(void){
printf("Tool Menu Option 1 selected\n");
}

void Tool_Menu_Option_2(void){
printf("Tool Menu Option 2 selected\n");
}   

void Tool_Menu_Option_3(void){
printf("Tool Menu Option 3 selected\n");    
}

void Tool_Menu_Option_4(void){
printf("Tool Menu Option 4 selected\n");
}

void Tool_Menu_Option_5(void){
printf("Tool Menu Option 5 selected\n");
}

