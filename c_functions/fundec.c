#include <stdio.h>

float voltage(float, float);
float power(float, float);
float force(float, float);

int main(int argc, char **argv)
{
    float current= 0.8;
    float mass= 3400;
    float acc= 20.1;
    float resistor= 2000;
    float Voltage= voltage(current, resistor);

    printf("Power: %.1f\n", power(Voltage, current));
    printf("Force: %.1f\n", force(mass, acc));

    return 0;
}

float voltage(float current, float resistor)
{
    return current * resistor;
}

float power(float voltage, float current)
{
    return voltage * current;
}

float force(float mass, float acc)
{
    return mass * acc;
}