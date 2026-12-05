
#include <stdio.h>
#define MAX 5

int main()
{
    int q[MAX];
    int front = -1, rear = -1;
    int choice, value, i;

    do
    {
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if((rear+1)%MAX == front)
                    printf("Queue Overflow");
                else
                {
                    printf("Enter value: ");
                    scanf("%d", &value);

                    if(front == -1)
                        front = rear = 0;
                    else
                        rear = (rear+1)%MAX;

                    q[rear] = value;
                }
                break;

            case 2:
                if(front == -1)
                    printf("Queue Underflow");
                else
                {
                    printf("Deleted: %d", q[front]);

                    if(front == rear)
                        front = rear = -1;
                    else
                        front = (front+1)%MAX;
                }
                break;

            case 3:
                if(front == -1)
                    printf("Queue is Empty");
                else
                {
                    i = front;

                    while(1)
                    {
                        printf("%d ", q[i]);

                        if(i == rear)
                            break;

                        i = (i+1)%MAX;
                    }
                }
                break;
        }

    } while(choice != 4);

    return 0;
}
