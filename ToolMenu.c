#include <stdio.h>
#include "ToolMenu.h"
#include "MainMenu.h"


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
    double voltage = current * resistance;
    printf("Voltage (V) = %.2f\n", voltage);
} else if (choice == 2) {
    double voltage, resistance;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double current = voltage / resistance;
    printf("Current (A) = %.2f\n", current);
} else if (choice == 3) {
    double voltage, current, resistance;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter current (A): ");
    scanf("%lf", &current);
    resistance = voltage / current;
    printf("Resistance (Ω) = %.2f\n", resistance);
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
    double power = voltage * current;
    printf("Power (W) = %.2f\n", power);
} else if (choice == 2) {
    double current, resistance;
    printf("Enter current (A): ");
    scanf("%lf", &current);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double power = current * current * resistance;
    printf("Power (W) = %.2f\n", power);
} else if (choice == 3) {
    double voltage, resistance;
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double power = voltage * voltage / resistance;
    printf("Power (W) = %.2f\n", power);
}
}

void Tool_Menu_Option_3(void){
printf("Calculating combined resistance,Do you want to calculate series or parallel?\n");
printf("1. Series\n");
printf("2. Parallel\n");
int choice;
int num_resistors;
scanf("%d", &choice);
if (choice == 1) {
    printf("Enter the number of resistors in series: ");
    scanf("%d", &num_resistors);
    double total_resistance = 0;
    for (int i = 0; i < num_resistors; i++) {
        double resistor;
        printf("Enter resistance (Ω) of resistor %d: ", i + 1);
        scanf("%lf", &resistor);
        total_resistance += resistor;
    }
    printf("Total resistance in series (Ω) = %.2f\n", total_resistance);
} else if (choice == 2) {
    printf("Enter the number of resistors in parallel: ");
    scanf("%d", &num_resistors);
    double total_resistance = 0;
    for (int i = 0; i < num_resistors; i++) {
        double resistor;
        printf("Enter resistance (Ω) of resistor %d: ", i + 1);
        scanf("%lf", &resistor);
        total_resistance += 1 / resistor;
    }
    total_resistance = 1 / total_resistance;
    printf("Total resistance in parallel (Ω) = %.2f\n", total_resistance);
}
}

void Tool_Menu_Option_4(void){
    double capacitance, resistance;
    printf("Calculating RC time constant\n");
    printf("Enter capacitance (F): ");
    scanf("%lf", &capacitance);
    printf("Enter resistance (Ω): ");
    scanf("%lf", &resistance);
    double time_constant = resistance * capacitance;
    printf("RC Time Constant (s) = %.2f\n", time_constant);
}

void Tool_Menu_Option_5(void){
printf("Returning to main menu\n");
Main_Menu();
}












