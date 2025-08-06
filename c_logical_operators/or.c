#include <stdio.h>
#include <stdbool.h>

int main(int argc, char **argv)
{
    bool frontDoorOpen= false;
    bool backDoorOpen= false;
    bool windowOpen= true;

    if(frontDoorOpen || backDoorOpen || windowOpen)
    {
        printf("You're not safe.\n");
    }
    else
    {
        printf("You can sleep.\n");
    }
    return 0;
}