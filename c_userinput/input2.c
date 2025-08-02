#include <stdio.h>

int main() 
{
    int age;
    int distance;
    char firstName[50];
    char lastName[50];

    printf("Enter first name: ");
    scanf("%s", firstName);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter last name: ");
    scanf("%s", lastName);
    printf("Enter distance: ");
    scanf("%d", &distance);

    printf("Name: %s %s\n", firstName, lastName);
    printf("Age: %d\n", age);
    printf("Distance: %d\n", distance);
    return 0;
}