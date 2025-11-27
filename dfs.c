#include <stdio.h>

#define N 6   // number of nodes
#define MAX 10


int graph[N][MAX] = {
    {1, 2, -1},      // 0 → 1, 2
    {0, 2, 3, -1},   // 1 → 0, 2, 3
    {0, 1, 4, -1},   // 2 → 0, 1, 4
    {1, 4, 5, -1},   // 3 → 1, 4, 5
    {2, 3, 5, -1},   // 4 → 2, 3, 5
    {3, 4, -1}       // 5 → 3, 4
};

int visited[N] = {0};

void DFS(int node) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; graph[node][i] != -1; i++) {
        int neighbor = graph[node][i];
        if (!visited[neighbor]) {
            DFS(neighbor);
        }
    }
}

int main() {
    printf("DFS Traversal: ");
    DFS(0);   
    return 0;
}
