#include <stdio.h>
#define SIZE 8

int main()
{
    int a[SIZE] = {0}, b[SIZE] = {0};
    int i, n, value, choice, flag;

    printf("Enter number of elements in A: ");
    scanf("%d", &n);

    printf("Enter elements of A: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        if (value >= 0 && value < SIZE)
            a[value] = 1;
    }

    printf("Enter number of elements in B: ");
    scanf("%d", &n);

    printf("Enter elements of B: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);
        if (value >= 0 && value < SIZE)
            b[value] = 1;
    }

    do
    {
        printf("\n1.Union");
        printf("\n2.Intersection");
        printf("\n3.Difference");
        printf("\n4.Complement of A");
        printf("\n5.Subset");
        printf("\n6.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Union: ");
            for (i = 0; i < SIZE; i++)
                printf("%d ", a[i] | b[i]);
            break;

        case 2:
            printf("Intersection: ");
            for (i = 0; i < SIZE; i++)
                printf("%d ", a[i] & b[i]);
            break;

        case 3:
            printf("Difference A-B: ");
            for (i = 0; i < SIZE; i++)
                printf("%d ", a[i] & !b[i]);
            break;

        case 4:
            printf("Complement of A: ");
            for (i = 0; i < SIZE; i++)
                printf("%d ", !a[i]);
            break;

        case 5:
            flag = 1;
            for (i = 0; i < SIZE; i++)
            {
                if (a[i] == 1 && b[i] == 0)
                {
                    flag = 0;
                    break;
                }
            }
            if (flag == 1)
                printf("A is a subset of B");
            else
                printf("A is not a subset of B");
            break;

        case 6:
            break;

        default:
            printf("Invalid choice");
        }
    } while (choice != 6);

    return 0;
}