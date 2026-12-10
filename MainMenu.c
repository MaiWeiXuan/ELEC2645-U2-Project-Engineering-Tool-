#include <stdio.h>
#include "MainMenu.h"
#include "ToolMenu.h"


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