#include <stdio.h>

int graph[10][10], visited[10];
int queue[10];
int front = 0, rear = -1;
int n;

void BFS(int start)
{
    int i, current;

    // Insert starting vertex
    queue[++rear] = start;
    visited[start] = 1;

    while (front <= rear)
    {
        // Remove vertex from queue
        current = queue[front++];

        printf("%d ", current);

        // Check adjacent vertices
        for (i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 &&
                visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");
    BFS(start);

    return 0;
}