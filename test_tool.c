#include <stdio.h>
#include <math.h>
#include "ToolMenu.h"

#define EPSILON 0.0001

int Test_Double(double actual, double expected)
{
    return fabs(actual - expected) < EPSILON;
}

void Test_Result(const char *name, int passed)
{
    if (passed)
    {
        printf("[PASS] %s\n", name);
    }
    else
    {
        printf("[FAIL] %s\n", name);
    }
}

int main(void)
{
    int passed = 0;
    int total = 0;
    int test;

    printf("\n=================================\n");
    printf("   Engineering Tool Auto Tests\n");
    printf("=================================\n\n");

    /* Ohm's Law */

    total++;
    test = Test_Double(Calculate_Voltage(2.0, 10.0), 20.0);
    Test_Result("Ohm's Law - Voltage", test);
    passed += test;

    total++;
    test = Test_Double(Calculate_Current(20.0, 10.0), 2.0);
    Test_Result("Ohm's Law - Current", test);
    passed += test;

    total++;
    test = Test_Double(Calculate_Resistance(20.0, 2.0), 10.0);
    Test_Result("Ohm's Law - Resistance", test);
    passed += test;

    /* Power */

    total++;
    test = Test_Double(Calculate_Power_VI(10.0, 2.0), 20.0);
    Test_Result("Power - V * I", test);
    passed += test;

    total++;
    test = Test_Double(Calculate_Power_IR(2.0, 10.0), 40.0);
    Test_Result("Power - I^2 * R", test);
    passed += test;

    total++;
    test = Test_Double(Calculate_Power_VR(20.0, 10.0), 40.0);
    Test_Result("Power - V^2 / R", test);
    passed += test;

    /* Series Resistance */

    double series_resistors[] = {10.0, 20.0, 30.0};

    total++;
    test = Test_Double(
        Calculate_Series_Resistance(series_resistors, 3),
        60.0
    );
    Test_Result("Series Resistance", test);
    passed += test;

    /* Parallel Resistance */

    double parallel_resistors[] = {10.0, 10.0};

    total++;
    test = Test_Double(
        Calculate_Parallel_Resistance(parallel_resistors, 2),
        5.0
    );
    Test_Result("Parallel Resistance", test);
    passed += test;

    /* RC Time Constant */

    total++;
    test = Test_Double(
        Calculate_RC_Time_Constant(1000.0, 0.001),
        1.0
    );
    Test_Result("RC Time Constant", test);
    passed += test;

    /* Menu boundary tests */

    total++;
    test = (Tool_Menu_Selection(1) == STATE_OHMS_LAW);
    Test_Result("Menu Boundary - Minimum Valid Input", test);
    passed += test;

    total++;
    test = (Tool_Menu_Selection(5) == STATE_MAINMENU);
    Test_Result("Menu Boundary - Maximum Valid Input", test);
    passed += test;

    /* Invalid input tests */

    total++;
    test = (Tool_Menu_Selection(0) == STATE_TOOLMENU);
    Test_Result("Invalid Menu Input - Below Range", test);
    passed += test;

    total++;
    test = (Tool_Menu_Selection(6) == STATE_TOOLMENU);
    Test_Result("Invalid Menu Input - Above Range", test);
    passed += test;

    printf("\n=================================\n");
    printf("Tests passed: %d/%d\n", passed, total);

    if (passed == total)
    {
        printf("ALL AUTOMATED TESTS PASSED\n");
        printf("=================================\n");
        return 0;
    }
    else
    {
        printf("SOME TESTS FAILED\n");
        printf("=================================\n");
        return 1;
    }
}