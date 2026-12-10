#ifndef tool_menu_h
#define tool_menu_h
#include "State.h"
#include "History.h"

double Calculate_Voltage(double current, double resistance);
double Calculate_Current(double voltage, double resistance);
double Calculate_Resistance(double voltage, double current);

double Calculate_Power_VI(double voltage, double current);
double Calculate_Power_IR(double current, double resistance);
double Calculate_Power_VR(double voltage, double resistance);

double Calculate_Series_Resistance(const double resistors[], int count);
double Calculate_Parallel_Resistance(const double resistors[], int count);

double Calculate_RC_Time_Constant(double resistance, double capacitance);

//Defining function to be use in later

State Tool_Menu_Selection(int input);

void Print_Tool_Menu(void);

void Tool_Menu_Option_1(void);
void Tool_Menu_Option_2(void);
void Tool_Menu_Option_3(void);
void Tool_Menu_Option_4(void);

#endif