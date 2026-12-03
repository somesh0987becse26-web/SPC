#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;

    // Find greatest of three numbers using ternary operator
    int greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Greatest number = %d\n", greatest);

    // Type casting
    int x = 10;
    float y = 3.5;

    printf("Integer to Float = %.2f\n", (float)x);
    printf("Float to Integer = %d\n", (int)y);
    printf("Character value = %c\n", (char)65);

    return 0;
}