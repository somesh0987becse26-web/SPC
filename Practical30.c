#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    printf("\n1. Length");
    printf("\n2. Copy");
    printf("\n3. Concatenate");
    printf("\n4. Compare");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Length = %d", (int)strlen(s1));
            break;

        case 2:
            strcpy(s1, s2);
            printf("Copied string = %s", s1);
            break;

        case 3:
            strcat(s1, s2);
            printf("Concatenated = %s", s1);
            break;

        case 4:
            if(strcmp(s1, s2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}