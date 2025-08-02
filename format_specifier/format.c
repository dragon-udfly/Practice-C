#include <stdio.h>

int main() 
{
    float voltage1= 2.8333;
    float voltage2= 3.0332;
    float voltage3= 5.3303;

    printf("Voltage 1: %-7.1f\n", voltage1);
    printf("Voltage 2: %-7.2f\n", voltage2);
    printf("Voltage 3: %-7.3f\n", voltage3);

    printf("Voltage 1: %7.1f\n", voltage1);
    printf("Voltage 2: %7.2f\n", voltage2);
    printf("Voltage 3: %7.3f\n", voltage3);
    return 0;
}