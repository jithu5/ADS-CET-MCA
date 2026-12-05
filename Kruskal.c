#include <stdio.h>

int main()
{
    int a[10][10], parent[10];
    int n, i, j, min, u, v;
    int count = 0, cost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    // Initialize parent array
    for (i = 0; i < n; i++)
        parent[i] = i;

    printf("Minimum Spanning Tree:\n");

    while (count < n - 1)
    {
        min = 999;

        // Find minimum weight edge
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (a[i][j] != 0 && a[i][j] < min)
                {
                    min = a[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        // Find parents
        i = u;
        while (parent[i] != i)
            i = parent[i];

        j = v;
        while (parent[j] != j)
            j = parent[j];

        // Check cycle
        if (i != j)
        {
            printf("%d - %d = %d\n", u, v, min);
            parent[i] = j;
            cost = cost + min;
            count++;
        }

        // Remove selected edge
        a[u][v] = 0;
        a[v][u] = 0;
    }

    printf("Minimum cost = %d", cost);

    return 0;
}