#include <stdio.h>

int main(int argc, char **argv)
{
    int a= 34;
    int b= 23;

    printf("a: %d, b: %d\n", a, b);
    if(a > b)
    {
        printf("a is greater than b.\n");
    }
    else if(a == b)
    {
        printf("a is eqaul to b.\n");
    }
    else if(b > a)
    {
        printf("b is greater than a.\n");
    }
    else{
        printf("something else.\n");
    }
    return 0;
}