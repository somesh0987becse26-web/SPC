#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 12.5;
    char ch = 'A';
    double d = 25.6789;
    short s = 10;
    long l = 100000;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short = %zu bytes\n", sizeof(s));
    printf("Size of long = %zu bytes\n", sizeof(l));

    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}