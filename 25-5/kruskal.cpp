#include <stdio.h>

#define MAX 10

int parent[MAX];

// Find function
int find(int i)
{
    while (parent[i] != i)
        i = parent[i];
    return i;
}

// Union function
void unionSet(int u, int v)
{
    parent[u] = v;
}

int main()
{
    int n, i, j, min, a, b, u, v;
    int cost[MAX][MAX];
    int min_cost = 0, edges = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = 999; // Treat no edge as large value
        }
    }

    // Initialize parent array
    for (i = 0; i < n; i++)
        parent[i] = i;

    printf("\nEdges in MST:\n");

    while (edges < n - 1)
    {
        min = 999;

        // Find smallest edge
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        // Find roots
        u = find(u);
        v = find(v);

        // If no cycle, include edge
        if (u != v)
        {
            printf("%d - %d : %d\n", a, b, min);
            min_cost += min;
            unionSet(u, v);
            edges++;
        }

        // Remove the edge from consideration
        cost[a][b] = cost[b][a] = 999;
    }

    printf("\nTotal Minimum Cost = %d\n", min_cost);

    return 0;
}

// Output :

//     Enter number of vertices : 4

//     Enter adjacency matrix(0 if no edge) : 0 2 0 6 2 0 3 8 0 3 0 0 6 8 0 0

//     Edges in MST : 0 -
//     1 : 2 1 - 2 : 3 0 - 3 : 6

//     Total Minimum Cost = 11