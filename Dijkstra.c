#include <stdio.h>
#include <limits.h>

#define V 5   // number of vertices

// Function to find vertex with minimum distance that is not yet visited
int minDistance(int dist[], int visited[]) {
    int min = INT_MAX, min_index;

    for (int v = 0; v < V; v++)
        if (visited[v] == 0 && dist[v] <= min)
            min = dist[v], min_index = v;

    return min_index;
}

void dijkstra(int graph[V][V], int src) {
    int dist[V];      // shortest distance from source
    int visited[V];   // visited / included in shortest path set

    // Initialize distances as infinity and visited[] as false
    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = 0;
    }

    dist[src] = 0;   // distance from source to itself = 0

    // Find shortest path for all vertices
    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);
        visited[u] = 1;

        // Update dist[v] only if:
        // vertex is not visited, edge exists, and new dist is smaller
        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] &&
                dist[u] != INT_MAX && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Print Shortest Distance
    printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < V; i++)
        printf("%d \t %d\n", i, dist[i]);
}

int main() {
    // adjacency matrix representation
    int graph[V][V] = {
        {0, 9, 6, 5, 3},
        {9, 0, 2, 0, 0},
        {6, 2, 0, 4, 0},
        {5, 0, 4, 0, 0},
        {3, 0, 0, 0, 0},
    };

    dijkstra(graph, 0); // source = 0
    return 0;
}
