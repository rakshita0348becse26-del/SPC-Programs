#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    float x = 10.75;
    int y = (int)x;

    printf("Float value = %f\n", x);
    printf("Integer value after casting = %d\n", y);

    char ch = 'A';
    int value = (int)ch;

    printf("Character = %c\n", ch);
    printf("ASCII value = %d\n", value);

    return 0;
}
