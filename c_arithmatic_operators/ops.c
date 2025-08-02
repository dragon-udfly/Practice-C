#include <stdio.h>

int main() 
{
    int values1= 34;
    int values2= 49;

    printf("Remainder (%d %% %d): %d\n", values1, values2, (values1 % values2));
    printf("Remainder (%d %% %d): %d\n", values2, values1, (values2 % values1));

    printf("Post Increment: \n");
    printf("Value: %d\n", values1);
    printf("Value during post increment: %d\n", ++values1);
    printf("Value after post increment: %d\n", values1);

    printf("Pre Increment: \n");
    printf("Value: %d\n", values2);
    printf("Value during pre increment: %d\n", values2++);
    printf("Value after pre increment: %d\n", values2);
    return 0;
}