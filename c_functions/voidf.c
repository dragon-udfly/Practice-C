#include <stdio.h>
#include <ctype.h>
#include <string.h>

void toUpper(char string[])
{
    for(int i= 0; i < strlen(string); i++)
    {
        printf("%c", toupper(string[i]));
    }
    printf("\n");
}

void toLower(char string[])
{
    for(int i= 0; i < strlen(string); i++)
    {
        printf("%c", tolower(string[i]));
    }
    printf("\n");
}

int main(int argc, char **argv)
{
    toLower("CAPATALIZE ME.");
    toUpper("bring her back.");
    return 0;
}