#include <stdio.h>
#include <math.h>

float power(float current, float voltage)
{
    return ceil(current * voltage);
}

float force(float mass, float acc)
{
    return floor(mass * acc);
}

int main(int argc, char **argv)
{
    printf("Force: %.1f\n", force(239.45, 2.11));
    printf("Power: %.1f\n", power(0.23, 240));

    return 0;
}