#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *top = NULL, *newnode, *temp;

    int choice, value;

    do
    {
        printf("\n1.Push");
        printf("\n2.Pop");
        printf("\n3.Peek");
        printf("\n4.Display");
        printf("\n5.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->next = top;
            top = newnode;
            break;
        case 2:
            if (top == NULL)
            {
                printf("Stack Underflow");
            }
            else
            {
                temp = top;
                top = temp->next;
                free(temp);
                printf("Element popped");
            }
            break;
        case 3:
            if (top == NULL)
            {
                printf("Stack Underflow");
            }
            else
            {
                printf("Top element: %d", top->data);
            }
            break;
        case 4:

            if (top == NULL)
            {
                printf("Stack is Empty");
            }
            else
            {
                temp = top;
                printf("Stack elements: ");
                while (temp != NULL)
                {
                    printf("%d ", temp->data);
                    temp = temp->next;
                }
            }
            break;

        default:
            break;
        }
    } while (choice != 5);
    return 0;
}
