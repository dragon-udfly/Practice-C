#include <stdio.h>
#include <stdbool.h>

int main() 
{
    bool state= true;

    printf("state: %d\n", state);
    printf("State: %s\n", state ? "true": "false");
    return 0;
}