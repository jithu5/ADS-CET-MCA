#include <stdio.h>

int main()
{

    int a[100], n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n1. Display");
        printf("\n2. Insertion");
        printf("\n3. Deletion");
        printf("\n4. Searching");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            printf("Array elements:");
            for (int i = 0; i < n; i++)
            {
                printf("%d ", a[i]);
            }
            break;
        case 2:
            int pos, value;
            printf("Enter position and value: ");
            scanf("%d%d", &pos, &value);

            if (pos < 1 || pos > n)
            {
                printf("Invalid position");
                break;
            }
            for (int i = n; i >= pos; i--)
            {
                a[i] = a[i - 1];
            }
            a[pos - 1] = value;
            n++;
            printf("Element inserted");
            break;
        case 3:
            printf("Enter position to delete: ");
            scanf("%d", &pos);

            if (pos < 1 || pos > n)
            {
                printf("Invalid position");
                break;
            }
            for (int i = pos; i < n; i++)
            {
                a[i - 1] = a[i];
            }
            n--;
            printf("Element deleted");
            break;
        case 4:
            printf("Enter value to search: ");
            scanf("%d", &value);
            int found = 0;
            for (int i = 0; i < n; i++)
            {
                if (a[i] == value)
                {
                    printf("Element found at position %d", i + 1);
                    found = 1;
                    break;
                }
            }
            if (!found)
            {
                printf("Element not found");
            }
            break;
        case 5:
            printf("Exiting...");
            break;
        default:
            printf("Invalid choice");
            break;
        }
    } while (choice != 5);

    return 0;
}