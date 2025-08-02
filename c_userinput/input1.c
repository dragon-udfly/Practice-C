#include <stdio.h>

int main() 
{
    int age;
    char name[50];

    printf("Enter Nickname: ");
    scanf("%s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    return 0;
}