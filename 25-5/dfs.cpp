#include <stdio.h>

#define MAX 10

int visited[MAX];

/* Function 1: Input Graph Adjacency Matrix */
void createGraph(int graph[MAX][MAX], int n)
{
    int i, j;

    printf("Enter the adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
}

/* Function 2: DFS Traversal */
void dfs(int graph[MAX][MAX], int n, int start)
{
    int i;

    visited[start] = 1;

    printf("%d ", start);

    for (i = 0; i < n; i++)
    {
        if (graph[start][i] == 1 && visited[i] == 0)
        {
            dfs(graph, n, i);
        }
    }
}

/* Function 3: Display Adjacency Matrix */
void display(int graph[MAX][MAX], int n)
{
    int i, j;

    printf("\nAdjacency Matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }
}

/* Main Function */
int main()
{
    int graph[MAX][MAX];
    int n, start, i;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    createGraph(graph, n);

    display(graph, n);

    // Initialize visited array
    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("\nEnter starting vertex for DFS: ");
    scanf("%d", &start);

    printf("DFS Traversal: ");
    dfs(graph, n, start);

    printf("\n");

    return 0;
}