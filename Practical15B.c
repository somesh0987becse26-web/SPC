#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n > 0)
    {
        case 1:
            printf("Positive");
            break;
        case 0:
            if(n == 0)
                printf("Zero");
            else
                printf("Negative");
    }
    return 0;
}