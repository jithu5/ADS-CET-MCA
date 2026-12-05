
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *front = NULL, *rear = NULL;
    struct node *newnode, *temp;
    int choice, value;

    do
    {
        printf("\n1.Enqueue");
        printf("\n2.Dequeue");
        printf("\n3.Display");
        printf("\n4.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                newnode = malloc(sizeof(struct node));

                printf("Enter value: ");
                scanf("%d", &value);

                newnode->data = value;
                newnode->next = NULL;

                if(front == NULL)
                {
                    front = rear = newnode;
                }
                else
                {
                    rear->next = newnode;
                    rear = newnode;
                }

                break;

            case 2:
                if(front == NULL)
                    printf("Queue Underflow");
                else
                {
                    temp = front;
                    printf("Deleted: %d", front->data);

                    front = front->next;

                    if(front == NULL)
                        rear = NULL;

                    free(temp);
                }
                break;

            case 3:
                temp = front;

                if(front == NULL)
                    printf("Queue is Empty");

                while(temp != NULL)
                {
                    printf("%d ", temp->data);
                    temp = temp->next;
                }
                break;
        }

    } while(choice != 4);

    return 0;
}
