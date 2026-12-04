#include <stdio.h>

int global = 100;

void display()
{
    auto int a = 10;
    static int b = 0;
    register int c = 20;

    b++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Global/Extern = %d\n", global);
}

int main()
{
    extern int global;

    display();
    display();

    return 0;
}
