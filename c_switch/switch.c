#include <stdio.h>

int main(int argc, char **argv)
{
    int passDigit;
    printf("Enter passing digit: ");
    scanf("%d", &passDigit);

    switch(passDigit)
    {
        case 1: printf("Current Redirected To Green Cable.\n");
        break;
        case 2: printf("Current Redirected To Red Cable.\n");
        break;
        case 3: printf("Current Redirected To Blue Cable.\n");
        break;
        case 4: printf("Current Redirected To Yellow Cable.\n");
        break;
        case 5: printf("Current Redirected To Black Cable.\n");
        break;
        case 6: printf("Current Redirected To White Cable.\n");
        break;
        default: printf("Faulty Pass Digit.\n");
    }
    return 0;
}