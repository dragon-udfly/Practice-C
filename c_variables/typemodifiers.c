#include <stdio.h>

int main() 
{
    // by default signed 
    int normal= 1234;
    int normalNegative= -1234;

    unsigned int onlyPositive= 3422;
    unsigned short int bit= 1;

    short int age= 34;

    long int distance= 2333333;
    long long int distance1= 3994882888883;

    printf("Normal: %d\n", normal);
    printf("Normal Negative: %d\n", normalNegative);
    printf("Only Positive: %u\n", onlyPositive);
    printf("Bit: %hu\n", bit);
    printf("Distance: %ld\n", distance);
    printf("Age: %hd\n", age);
    printf("Distance 1: %lld\n", distance1);
    return 0;
}