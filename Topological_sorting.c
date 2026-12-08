#include <stdio.h>

int main()
{
    int n, i, j, v;
    int adj[10][10], indegree[10] = {0};
    int queue[10], front = 0, rear = -1;
    int count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > 10)
        return 0;

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);

            if (adj[i][j] == 1)
                indegree[j]++;
        }
    }

    for (i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
        {
            rear++;
            queue[rear] = i;
        }
    }

    printf("Topological order:\n");

    while (front <= rear)
    {
        v = queue[front];
        front++;

        printf("%d ", v);
        count++;

        for (i = 0; i < n; i++)
        {
            if (adj[v][i] == 1)
            {
                indegree[i]--;

                if (indegree[i] == 0)
                {
                    rear++;
                    queue[rear] = i;
                }
            }
        }
    }

    if (count != n)
        printf("\nGraph contains a cycle");

    return 0;
}