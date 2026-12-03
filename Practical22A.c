#include <stdio.h>
int main()
{
    int marks[5], i, total = 0;
    int high, low;
    float avg;

    for(i = 0; i < 5; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    high = low = marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > high) high = marks[i];
        if(marks[i] < low) low = marks[i];
    }

    avg = total/5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    return 0;
}