#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical Operators
    printf("\nLogical Operators:\n");
    printf("AND = %d\n", a > 5 && b < 10);
    printf("OR = %d\n", a < 5 || b < 10);
    printf("NOT = %d\n", !(a > b));

    // Assignment and Increment/Decrement
    a += 2;
    printf("\nAfter a += 2: %d\n", a);

    a++;
    printf("After Increment: %d\n", a);

    b--;
    printf("After Decrement: %d\n", b);

    // Bitwise Operators
    printf("\nBitwise Operators:\n");
    printf("AND = %d\n",  a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);

    return 0;
}