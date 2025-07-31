#include <stdio.h>

int main() 
{
    int x;
    x= 23;

    double y= 34.9992;

    int age= 0;
    double length= 23.243422;
    float weight= 23.22;
    char grade= 'C';
    char name[]= "Dragon Fly";

    printf("Age: %d\n", age);
    printf("Length: %lf\n", length);
    printf("Weight: %f\n", weight);
    printf("Grade: %c\n", grade);
    printf("Name: %s", name);
    return 0;
}