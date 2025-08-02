#include <stdio.h>
#include <math.h>

int main(int argc, char **argv)
{
    printf("Value: %.1f\n", sqrt(9));
    printf("Value: %.1f\n", pow(2, 4));
    printf("Value: %d\n", (int)floor(3.45));
    printf("Value: %d\n", (int)ceil(3.45));
    printf("Value: %.1f\n", fabs(-23.22));
    printf("Value: %.1f\n", log(4));
    printf("Value: %.1f\n", sin(90));
    printf("Value: %.1f\n", cos(90));
    printf("Value: %.1f\n", tan(90));
    return 0;
}