#include <stdio.h>

#define MAX 10

int queue[MAX], front = -1, rear = -1;
int visited[MAX];

/* Function 1: Input Graph Adjacency Matrix */
void createGraph(int graph[MAX][MAX], int n)
{
    int i, j;

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
}

/* Function 2: BFS Traversal */
void bfs(int graph[MAX][MAX], int n, int start)
{
    int i, current;

    // Initialize visited array
    for(i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    // Start BFS
    front = rear = 0;
    queue[rear] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(front <= rear)
    {
        current = queue[front++];
        printf("%d ", current);

        for(i = 0; i < n; i++)
        {
            if(graph[current][i] == 1 && visited[i] == 0)
            {
                rear++;
                queue[rear] = i;
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}

/* Function 3: Display Adjacency Matrix */
void display(int graph[MAX][MAX], int n)
{
    int i, j;

    printf("\nAdjacency Matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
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
    int n, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    createGraph(graph, n);

    display(graph, n);

    printf("\nEnter starting vertex for BFS: ");
    scanf("%d", &start);

    bfs(graph, n, start);

    return 0;
}