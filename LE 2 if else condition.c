#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if(units <= 100)
        bill = units * 2;
    else if(units <= 200)
        bill = 200 + (units - 100) * 3;
    else
        bill = 500 + (units - 200) * 5;

    printf("Electricity Bill = %.2f", bill);

    return 0;
}
