// #write code for bfs in c++Sure! Below is an implementation of the Breadth-First Search (BFS) algorithm in C++17. This example demonstrates how to perform BFS on a graph represented using an adjacency list.```cpp
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
using namespace std;
// Graph class to represent the graph using an adjacency list
class Graph {
  public:
    // Adjacency list representation of the graph
    unordered_map<int, vector<int>> adjList;
    // Function to add an edge to the graph
    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        adjList[v].push_back(u); // For undirected graph
    }
    // BFS function to traverse the graph starting from a given source node
    void bfs(int start) {
        unordered_set<int> visited; // Set to keep track of visited nodes
        queue<int> q; // Queue for BFS
        visited.insert(start); // Mark the starting node as visited
        q.push(start); // Enqueue the starting node
        while (!q.empty()) {
            int current = q.front(); // Get the front node from the queue
            q.pop(); // Remove it from the queue
            cout << current << " "; // Process the current node (e.g., print it)
            // Iterate through all adjacent nodes of the current node
            for (int neighbor : adjList[current]) {
                if (visited.find(neighbor) == visited.end()) { // If the neighbor hasn't been visited
                    visited.insert(neighbor); // Mark it as visited
                    q.push(neighbor); // Enqueue the neighbor
                }
            }
        }
    }
};
int main() {
    Graph g;
    // Adding edges to the graph
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);
    cout << "BFS starting from node 0: ";
    g.bfs(0); // Start BFS from node 0
    cout << endl;
    return 0;
}//```
// In this code:
// - We define a `Graph` class that uses an adjacency list to represent the graph.
// - The `addEdge` function adds an edge between two nodes in the graph.
// - The `bfs` function performs the BFS traversal starting from a specified node, using a queue to manage the nodes to be explored and a set to keep track of visited nodes.
// - In the `main` function, we create a graph, add some edges, and call the `bfs` function to demonstrate the BFS traversal starting from node 0. You can modify the graph structure and the starting node as needed to test with different graphs.
