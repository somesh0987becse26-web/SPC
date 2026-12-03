#include <stdio.h>

int global = 100;

void show()
{
    auto int a = 10;
    static int b = 20;
    register int c = 30;
    extern int global;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", global);

    b++;
}

int main()
{
    show();
    show();
    return 0;
}