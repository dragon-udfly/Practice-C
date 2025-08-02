#include <stdio.h>

int main()
{
    float voltageRed= 45.890, voltageBlue= 56.323;
    float currentRed= 1.233, currentBlue= 2.323;

    printf("Voltage\tCurrent\n");
    printf("%.2f\t%.2f\n", voltageRed, currentRed);
    printf("%.2f\t%.2f\n", voltageBlue, currentBlue);
    return 0;
}