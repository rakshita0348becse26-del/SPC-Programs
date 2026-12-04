#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcpy(str3, str1);
                strcat(str3, str2);
                printf("Concatenation = %s", str3);
                break;

            case 3:
                strcpy(str3, str1);
                printf("Copied String = %s", str3);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Reverse = ");
                for (int i = strlen(str1) - 1; i >= 0; i--)
                    printf("%c", str1[i]);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice");
        }

    } while (choice != 6);

    return 0;
}
