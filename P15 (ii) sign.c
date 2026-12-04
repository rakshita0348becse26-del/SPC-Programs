#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1:
            printf("Positive Number");
            break;

        case -1:
            printf("Negative Number");
            break;

        case 0:
            printf("Zero");
            break;
    }

    return 0;
}
