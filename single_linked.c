
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *delnode;
    int choice, value, pos, i;

    do
    {
        printf("\n1.Insert at beginning");
        printf("\n2.Insert at end");
        printf("\n3.Insert at a position");
        printf("\n4.Delete from beginning");
        printf("\n5.Delete from end");
        printf("\n6.Delete from a position");
        printf("\n7.Display");
        printf("\n8.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->next = head;
            head = newnode;

            break;

        case 2:
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->next = NULL;

            if (head == NULL)
                head = newnode;
            else
            {
                temp = head;

                while (temp->next != NULL)
                    temp = temp->next;

                temp->next = newnode;
            }

            break;

        case 3:
            printf("Enter position: ");
            scanf("%d", &pos);

            if (pos < 1)
            {
                printf("Invalid position");
                break;
            }

            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;

            if (pos == 1)
            {
                newnode->next = head;
                head = newnode;
            }
            else
            {
                temp = head;

                for (i = 1; i < pos - 1 && temp != NULL; i++)
                    temp = temp->next;

                if (temp == NULL)
                {
                    printf("Invalid position");
                    free(newnode);
                }
                else
                {
                    newnode->next = temp->next;
                    temp->next = newnode;
                }
            }

            break;

        case 4:
            if (head == NULL)
                printf("List is Empty");
            else
            {
                temp = head;
                head = head->next;
                free(temp);

                printf("Node Deleted");
            }

            break;

        case 5:
            if (head == NULL)
                printf("List is Empty");
            else if (head->next == NULL)
            {
                free(head);
                head = NULL;

                printf("Node Deleted");
            }
            else
            {
                temp = head;

                while (temp->next->next != NULL)
                    temp = temp->next;

                delnode = temp->next;
                temp->next = NULL;
                free(delnode);

                printf("Node Deleted");
            }

            break;

        case 6:
            printf("Enter position: ");
            scanf("%d", &pos);

            if (pos < 1 || head == NULL)
                printf("Invalid position");
            else if (pos == 1)
            {
                temp = head;
                head = head->next;
                free(temp);

                printf("Node Deleted");
            }
            else
            {
                temp = head;

                for (i = 1; i < pos - 1 && temp != NULL; i++)
                    temp = temp->next;

                if (temp == NULL || temp->next == NULL)
                    printf("Invalid position");
                else
                {
                    delnode = temp->next;
                    temp->next = delnode->next;
                    free(delnode);

                    printf("Node Deleted");
                }
            }

            break;

        case 7:
            temp = head;

            if (head == NULL)
                printf("List is Empty");
            else
            {
                while (temp != NULL)
                {
                    printf("%d -> ", temp->data);
                    temp = temp->next;
                }

                printf("NULL");
            }

            break;

        case 8:
            printf("Exiting...");
            break;

        default:
            printf("Invalid choice");
        }

    } while (choice != 8);

    return 0;
}
