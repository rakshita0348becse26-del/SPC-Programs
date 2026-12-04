#include <stdio.h>

int main()
{
    int a = 10;
    float b = 20.5;
    char c = 'A';
    double d = 30.12345;

    printf("Integer = %d\n", a);
    printf("Float = %f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %lf\n", d);

    printf("\nSizes of Data Types:\n");
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of double = %zu bytes\n", sizeof(double));

    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);

    return 0;
}
