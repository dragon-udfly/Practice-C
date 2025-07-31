#include <stdio.h>

int main()
{
    float numF= 34.239934333;
    double numD= 3.99388488488828333;

    printf("numF: %f\n", numF);
    printf("numD: %lf\n", numD);

    printf("numF: %0.4f\n", numF);
    printf("numD: %0.9lf\n", numD);
    return 0;
}