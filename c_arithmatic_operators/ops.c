#include <stdio.h>

int main() 
{
    int values1= 34;
    int values2= 49;

    printf("Remainder (%d %% %d): %d\n", values1, values2, (values1 % values2));
    printf("Remainder (%d %% %d): %d\n", values2, values1, (values2 % values1));
    return 0;
}