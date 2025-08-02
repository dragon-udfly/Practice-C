#include <stdio.h>
#include <math.h>

int main(int argc, char **argv)
{
    printf("Value: %.0f\n", roundf(2.33)); // for floating
    printf("Value: %.0f\n", round(3.90399)); // for double
    return 0;
}