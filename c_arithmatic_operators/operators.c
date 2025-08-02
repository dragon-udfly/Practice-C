#include <stdio.h>

int main()
{
    float voltageRed= 45.890, voltageBlue= 56.323;
    float currentRed= 1.233, currentBlue= 2.323;

    printf("Voltage\tCurrent\n");
    printf("%.2f\t%.2f\n", voltageRed, currentRed);
    printf("%.2f\t%.2f\n", voltageBlue, currentBlue);

    float powerBlue= voltageBlue * currentBlue;
    float powerRed= voltageRed * currentRed;
    printf("Power of blue wire: %.2f\n", powerBlue);
    printf("Power of red wire: %.2f\n", powerRed);

    float resistorBlue= voltageBlue / currentBlue;
    float resistorRed= voltageRed / currentRed;
    printf("Resistor of blue wire: %.2f\n", resistorBlue);
    printf("Resistor of red wire: %.2f\n", resistorRed);

    float sumOfPower= powerBlue + powerRed;
    printf("Sum of powers: %.2f\n", sumOfPower);

    float sumOfResistor= resistorBlue + resistorRed;
    printf("Sum of resistors: %.2f\n", sumOfResistor);

    float differenceOfPower= powerBlue > powerRed ? powerBlue - powerRed: powerRed - powerBlue;
    printf("Difference of powers: %.2f\n", differenceOfPower);

    float differenceOfResistor= resistorBlue > resistorRed ? resistorBlue - resistorRed: resistorRed - resistorBlue;
    printf("Difference of resistors: %.2f\n", differenceOfResistor);
    return 0;
}