#include <stdio.h>

int main(int argc, char **argv)
{
    float current, voltage;
    printf("Enter Current: ");
    scanf("%f", &current);
    printf("Enter voltage: ");
    scanf("%f", &voltage);

    if(current > 0 && current <= 1 && voltage > 0 && voltage <= 200)
    {
        printf("Collective Resistance: %.1f\n", (voltage / current));
    }
    else 
    {
        printf("Invalid Current or Voltage.");
    }
    return 0;
}