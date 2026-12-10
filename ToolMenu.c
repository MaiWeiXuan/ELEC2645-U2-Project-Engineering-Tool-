#include <stdio.h>
#include "ToolMenu.h"
#include "MainMenu.h"
#include "History.h"

double Calculate_Voltage(double current, double resistance)
{
    return current * resistance;
}

double Calculate_Current(double voltage, double resistance)
{
    return voltage / resistance;
}

double Calculate_Resistance(double voltage, double current)
{
    return voltage / current;
}

double Calculate_Power_VI(double voltage, double current)
{
    return voltage * current;
}

double Calculate_Power_IR(double current, double resistance)
{
    return current * current * resistance;
}

double Calculate_Power_VR(double voltage, double resistance)
{
    return voltage * voltage / resistance;
}

double Calculate_Series_Resistance(const double resistors[], int count)
{
    double total = 0;

    for (int i = 0; i < count; i++)
    {
        total += resistors[i];
    }

    return total;
}

double Calculate_Parallel_Resistance(const double resistors[], int count)
{
    double reciprocal_total = 0;

    for (int i = 0; i < count; i++)
    {
        reciprocal_total += 1.0 / resistors[i];
    }

    return 1.0 / reciprocal_total;
}

double Calculate_RC_Time_Constant(double resistance, double capacitance)
{
    return resistance * capacitance;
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



State Tool_Menu_Selection(int input)
{   
    
    switch(input) 
    {
        case 1:
            return STATE_OHMS_LAW;
        case 2:
            return STATE_POWER;
        case 3:
            return STATE_COMBINE_RESISTOR;
        case 4:
            return STATE_RC_TIME_CONSTANT;
        case 5:
            return STATE_MAINMENU;
        default:
            return STATE_TOOLMENU;
    }
}



void Tool_Menu_Option_1(void){
printf("Ohm's Law: V = I * R\n");
printf("Applying Ohm's Law, what would you like to calculate?\n");
printf("1. Voltage (V)\n");
printf("2. Current (I)\n");
printf("3. Resistance (R)\n");
int choice;
scanf("%d", &choice);
if (choice == 1) {
    double current, resistance;
    printf("Enter current (A): ");
    scanf("%lf", &current);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double voltage = Calculate_Voltage(current, resistance);
    printf("Voltage (V) = %.2f\n", voltage);
    char record[100];
    snprintf(record, sizeof(record), "Voltage (V) = %.2f,Current (A) = %.2f,Resistance (Ω) = %.2f", voltage, current, resistance);
    Add_To_History(record);
} else if (choice == 2) {
    double voltage, resistance;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double current = Calculate_Current(voltage, resistance);
    printf("Current (A) = %.2f\n", current);
    char record[100];
    snprintf(record, sizeof(record), "Current (A) = %.2f,Voltage (V) = %.2f,Resistance (Ω) = %.2f", current, voltage, resistance);
    Add_To_History(record);
} else if (choice == 3) {
    double voltage, current;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter current (A): ");
    scanf("%lf", &current);
    double resistance = Calculate_Resistance(voltage, current);
    printf("Resistance (Ω) = %.2f\n", resistance);
    char record[100];
    snprintf(record, sizeof(record), "Resistance (Ω) = %.2f,Voltage (V) = %.2f,Current (A) = %.2f", resistance, voltage, current);
    Add_To_History(record);
}
}

void Tool_Menu_Option_2(void){
printf("Calculating power, Which Equation you want to use?\n");
printf("1. P = V * I\n");
printf("2. P = I^2 * R\n");
printf("3. P = V^2 / R\n");
int choice;
scanf("%d", &choice);
if (choice == 1) {
    double voltage, current;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter current (A): ");
    scanf("%lf", &current);
    double power = Calculate_Power_VI(voltage, current);
    printf("Power (W) = %.2f\n", power);
    char record[100];
    snprintf(record, sizeof(record), "Power (W) = %.2f,Voltage (V) = %.2f,Current (A) = %.2f", power, voltage, current);
    Add_To_History(record); 
} else if (choice == 2) {
    double current, resistance;
    printf("Enter current (A): ");
    scanf("%lf", &current);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double power = Calculate_Power_IR(current, resistance);
    printf("Power (W) = %.2f\n", power);
    char record[100];
    snprintf(record, sizeof(record), "Power (W) = %.2f,Current (A) = %.2f,Resistance (Ω) = %.2f", power, current, resistance);
    Add_To_History(record); 
} else if (choice == 3) {
    double voltage, resistance;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double power = Calculate_Power_VR(voltage, resistance);
    printf("Power (W) = %.2f\n", power);
    char record[100];
    snprintf(record, sizeof(record), "Power (W) = %.2f,Voltage (V) = %.2f,Resistance (Ω) = %.2f", power, voltage, resistance);
    Add_To_History(record);
}
}

void Tool_Menu_Option_3(void)
{
    printf("Calculating combined resistance, Do you want to calculate series or parallel?\n");
    printf("1. Series\n");
    printf("2. Parallel\n");

    int choice;
    int num_resistors;

    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter the number of resistors in series: ");
        scanf("%d", &num_resistors);

        double resistors[num_resistors];

        for (int i = 0; i < num_resistors; i++)
        {
            printf("Enter resistance (Ω) of resistor %d: ", i + 1);
            scanf("%lf", &resistors[i]);
        }

        double total_resistance =
            Calculate_Series_Resistance(resistors, num_resistors);

        printf("Total resistance in series (Ω) = %.2f\n",
               total_resistance);

        char record[100];
        snprintf(record, sizeof(record),
                 "Total resistance in series (Ω) = %.2f",
                 total_resistance);

        Add_To_History(record);
    }
    else if (choice == 2)
    {
        printf("Enter the number of resistors in parallel: ");
        scanf("%d", &num_resistors);

        double resistors[num_resistors];

        for (int i = 0; i < num_resistors; i++)
        {
            printf("Enter resistance (Ω) of resistor %d: ", i + 1);
            scanf("%lf", &resistors[i]);
        }

        double total_resistance =
            Calculate_Parallel_Resistance(resistors, num_resistors);

        printf("Total resistance in parallel (Ω) = %.2f\n",
               total_resistance);

        char record[100];
        snprintf(record, sizeof(record),
                 "Total resistance in parallel (Ω) = %.2f",
                 total_resistance);

        Add_To_History(record);
    }
}

void Tool_Menu_Option_4(void){
    double capacitance, resistance;
    printf("Calculating RC time constant\n");
    printf("Enter capacitance (F): ");
    scanf("%lf", &capacitance);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double time_constant = Calculate_RC_Time_Constant(resistance, capacitance);
    printf("RC Time Constant (s) = %.2f\n", time_constant);
    char record[100];
    snprintf(record, sizeof(record), "RC Time Constant (s) = %.2f,Capacitance (F) = %.2f,Resistance (Ω) = %.2f", time_constant, capacitance, resistance);
    Add_To_History(record);
}












