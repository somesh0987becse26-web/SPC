#include <stdio.h>

int main()
{
    int a = 5, b = 3, c = 2;

    int V = a + b * c;
    int S = a + 1 / 2 * (a + 2);
    int T = 2 * a + b + 9 * c;
    int H = a * a - b * b + c * c;

    printf("V = %d\n", V);
    printf("S = %d\n", S);
    printf("T = %d\n", T);
    printf("H = %d\n", H);

    return 0;
}