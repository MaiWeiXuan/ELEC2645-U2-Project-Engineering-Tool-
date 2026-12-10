#ifndef MAIN_MENU_H
#define MAIN_MENU_H
#include "State.h"

//Defining function to be use in later
State Main_Menu(void);
int User_Input(int min, int max);
State Main_Menu_Selection(int input);

void Print_Main_Menu(void);
void Print_History(void);
void Clear_History(void);
void Add_To_History(const char* record);

#endif