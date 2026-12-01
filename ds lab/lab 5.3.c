#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];

void DFS(int vertex, int n)
{
    visited[vertex] = 1;

    for (int i = 0; i < n; i++)
    {
        if (graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

int main()
{
    int n, count = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    DFS(0, n);

    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            count++;
    }

    if (count == n)
        printf("\nThe graph is connected.\n");
    else
        printf("\nThe graph is not connected.\n");

    return 0;
}
