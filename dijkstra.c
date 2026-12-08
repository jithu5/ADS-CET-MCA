#include <stdio.h>
#define INF 999

int main()
{
    int n, i, j, u, source, min;
    int cost[10][10], visited[10] = {0};
    int dist[10];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > 10)
        return 0;

    printf("Enter cost matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    if (source < 0 || source >= n)
        return 0;

    for (i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (i = 0; i < n; i++)
    {
        min = INF;
        u = -1;

        for (j = 0; j < n; j++)
        {
            if (!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 0; j < n; j++)
        {
            if (!visited[j] && cost[u][j] != INF)
            {
                if (dist[u] + cost[u][j] < dist[j])
                    dist[j] = dist[u] + cost[u][j];
            }
        }
    }

    printf("Shortest distances:\n");

    for (i = 0; i < n; i++)
    {
        if (dist[i] == INF)
            printf("%d - %d : Unreachable\n", source, i);
        else
            printf("%d - %d : %d\n", source, i, dist[i]);
    }

    return 0;
}