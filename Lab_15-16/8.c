#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2, code;
    float f = 65.75f, result;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    /* nested ternary operator */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    result = x / y;
    printf("x / y (without cast)   = %.2f\n", result);

    result = (float)x / y;
    printf("(float)x / y (cast)     = %.2f\n", result);

    code = (int)ch;
    printf("char '%c' to int        = %d\n", ch, code);
    printf("float %.2f to int      = %d\n", f, (int)f);
    printf("int %d to char         = %c\n", code + 2, (char)(code + 2));

    return 0;
}
