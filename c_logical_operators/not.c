#include <stdio.h>
#include <stdbool.h>

int main(int argc, char **argv)
{
    bool microsd= false;
    bool hdd= false;
    bool usb= true;

    if(!microsd || !hdd || !usb)
    {
        printf("Check agian.\n");
    }
    else 
    {
        printf("All connected.\n");
    }
    return 0;
}