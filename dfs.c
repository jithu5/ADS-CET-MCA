#include <stdio.h>

int graph[10][10];
int visited[10] = {0};
int n;

// DFS function
void DFS(int v)
{
    int i;

    // Print current vertex
    printf("%d ", v);

    // Mark vertex as visited
    visited[v] = 1;

    // Check adjacent vertices
    for (i = 0; i < n; i++)
    {
        if (graph[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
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

    printf("DFS Traversal: ");
    DFS(start);

    return 0;
}