
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *delnode;
    int choice, value, pos, i;

    do
    {
        printf("\n\n1. Insert Beginning");
        printf("\n2. Insert End");
        printf("\n3. Insert Position");
        printf("\n4. Delete Beginning");
        printf("\n5. Delete End");
        printf("\n6. Delete Position");
        printf("\n7. Display");
        printf("\n8. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: 
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->prev = NULL;
            newnode->next = head;

            if (head != NULL)
                head->prev = newnode;

            head = newnode;
            break;

        case 2:
            newnode = malloc(sizeof(struct node));

            printf("Enter value: ");
            scanf("%d", &value);

            newnode->data = value;
            newnode->next = NULL;

            if (head == NULL)
            {
                newnode->prev = NULL;
                head = newnode;
            }
            else
            {
                temp = head;

                while (temp->next != NULL)
                    temp = temp->next;

                temp->next = newnode;
                newnode->prev = temp;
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
                newnode->prev = NULL;
                newnode->next = head;

                if (head != NULL)
                    head->prev = newnode;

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
                    newnode->prev = temp;

                    if (temp->next != NULL)
                        temp->next->prev = newnode;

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

                if (head != NULL)
                    head->prev = NULL;

                free(temp);
                printf("Node Deleted");
            }
            break;

        case 5: 
            if (head == NULL)
                printf("List is Empty");
            else
            {
                temp = head;

                while (temp->next != NULL)
                    temp = temp->next;

                if (temp->prev == NULL)
                    head = NULL;
                else
                    temp->prev->next = NULL;

                free(temp);
                printf("Node Deleted");
            }
            break;

        case 6: 
            printf("Enter position: ");
            scanf("%d", &pos);

            if (pos < 1 || head == NULL)
            {
                printf("Invalid position");
                break;
            }

            temp = head;

            for (i = 1; i < pos && temp != NULL; i++)
                temp = temp->next;

            if (temp == NULL)
                printf("Invalid position");
            else
            {
                if (temp->prev != NULL)
                    temp->prev->next = temp->next;
                else
                    head = temp->next;

                if (temp->next != NULL)
                    temp->next->prev = temp->prev;

                free(temp);
                printf("Node Deleted");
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
                    printf("%d <-> ", temp->data);
                    temp = temp->next;
                }

                printf("NULL");
            }
            break;

        case 8:
            printf("Exiting...");
            break;

        default:
            printf("Invalid Choice");
        }

    } while (choice != 8);

    return 0;
}
