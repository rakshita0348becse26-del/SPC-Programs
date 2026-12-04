#include <stdio.h>

struct Employee
{
    int id;
    char name[5][30];
    float salary[5];
};

int main()
{
    struct Employee e[5];
    int i;

    printf("Enter details of 5 employees:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%29s", e[i].name[0]);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary[0]);
    }

    printf("\n--- Employee Details ---\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d", e[i].id);
        printf("\nEmployee Name: %s", e[i].name[0]);
        printf("\nEmployee Salary: %.2f\n", e[i].salary[0]);
    }

    return 0;
}
