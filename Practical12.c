#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Count the number of digits
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    temp = num;

    // Calculate Armstrong sum
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.", num);
    else
        printf("%d is not an Armstrong number.", num);

    return 0;
}