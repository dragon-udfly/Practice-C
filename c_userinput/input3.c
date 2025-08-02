#include <stdio.h>
#include <string.h>

int main()
{
    char fullName[100];
    int age;

    printf("Enter full name: ");
    fgets(fullName, sizeof(fullName), stdin); // get complete string with whitespaces
    fullName[strlen(fullName) - 1]= '\0';   // remove \n at end of the string added by fgets() with null terminator \0
    printf("Enter age: ");
    scanf("%d", &age);

    printf("Name: %s\n", fullName);
    printf("Age: %d\n", age);
    return 0;
}