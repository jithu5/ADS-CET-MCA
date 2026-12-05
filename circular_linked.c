#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *prev, *last;
    int choice, value, pos, i;

    do
    {
        printf("\n\n1.Insert at beginning");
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

            if (head == NULL)
            {
                head = newnode;
                newnode->next = head;
            }
            else
            {
                temp = head;

                while (temp->next != head)
                    temp = temp->next;

                newnode->next = head;
                temp->next = newnode;
                head = newnode;
            }
            break;

        case 2:
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;

            if (head == NULL)
            {
                head = newnode;
                newnode->next = head;
            }
            else
            {
                temp = head;

                while (temp->next != head)
                    temp = temp->next;

                temp->next = newnode;
                newnode->next = head;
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
                if (head == NULL)
                {
                    head = newnode;
                    newnode->next = head;
                }
                else
                {
                    temp = head;

                    while (temp->next != head)
                        temp = temp->next;

                    newnode->next = head;
                    temp->next = newnode;
                    head = newnode;
                }
            }
            else
            {
                temp = head;

                for (i = 1; i < pos - 1 && temp != NULL; i++)
                {
                    if (temp->next == head)
                        break;

                    temp = temp->next;
                }

                if (head == NULL || i < pos - 1)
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
                printf("List is empty");
            else
            {
                temp = head;

                if (head->next == head)
                {
                    head = NULL;
                    free(temp);
                }
                else
                {
                    last = head;

                    while (last->next != head)
                        last = last->next;

                    head = head->next;
                    last->next = head;

                    free(temp);
                }

                printf("Node Deleted");
            }
            break;

        case 5:
            if (head == NULL)
                printf("List is empty");
            else if (head->next == head)
            {
                free(head);
                head = NULL;

                printf("Node Deleted");
            }
            else
            {
                temp = head;

                while (temp->next != head)
                {
                    prev = temp;
                    temp = temp->next;
                }

                prev->next = head;
                free(temp);

                printf("Node Deleted");
            }
            break;

        case 6:
            printf("Enter position: ");
            scanf("%d", &pos);

            if (head == NULL || pos < 1)
            {
                printf("Invalid position");
                break;
            }

            if (pos == 1)
            {
                temp = head;

                if (head->next == head)
                {
                    head = NULL;
                    free(temp);
                }
                else
                {
                    last = head;

                    while (last->next != head)
                        last = last->next;

                    head = head->next;
                    last->next = head;

                    free(temp);
                }

                printf("Node Deleted");
            }
            else
            {
                temp = head;

                for (i = 1; i < pos; i++)
                {
                    prev = temp;
                    temp = temp->next;

                    if (temp == head)
                        break;
                }

                if (temp == head)
                    printf("Invalid position");
                else
                {
                    prev->next = temp->next;
                    free(temp);

                    printf("Node Deleted");
                }
            }
            break;

        case 7:
            if (head == NULL)
                printf("List is empty");
            else
            {
                temp = head;

                printf("Circular Linked List: ");

                do
                {
                    printf("%d -> ", temp->data);
                    temp = temp->next;

                } while (temp != head);

                printf("(HEAD)");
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