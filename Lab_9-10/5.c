
#include <stdio.h>

#define COLLEGE "Chitkara University"

int globalCount = 100;

int main()
{
    const float PI = 3.14159f;
    int rollNo = 101;
    float percentage = 86.5f;
    char grade = 'A';

    printf("College     : %s\n", COLLEGE);
    printf("Roll No     : %d\n", rollNo);
    printf("Percentage  : %.1f\n", percentage);
    printf("Grade       : %c\n", grade);
    printf("Value of PI : %.5f\n", PI);
    printf("Global var  : %d\n", globalCount);

    {
        int rollNo = 202;
        printf("\nInside block, rollNo = %d\n", rollNo);
    }

    printf("Outside block, rollNo = %d\n", rollNo);

    return 0;
}
