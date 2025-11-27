#include <stdio.h>

#define N 6   // number of vertices

int adj[N][N] = {
    {0,1,1,0,0,0},
    {1,0,1,1,0,0}, 
    {1,1,0,0,1,0},
    {0,1,0,0,1,1}, 
    {0,0,1,1,0,1}, 
    {0,0,0,1,1,0}  
};

typedef struct {
    int data[100];
    int front;
    int rear;
} Queue;

void initQueue(Queue* q) {
    q->front = 0;
    q->rear = 0;
}

int isEmpty(Queue* q) {
    return q->front == q->rear;
}

void enqueue(Queue* q, int value) {
    q->data[q->rear++] = value;
}

int dequeue(Queue* q) {
    return q->data[q->front++];
}

void BFS(int start) {
    int visited[N] = {0};
    Queue q;
    initQueue(&q);

    visited[start] = 1;
    enqueue(&q, start);

    printf("BFS Traversal: ");

    while (!isEmpty(&q)) {
        int node = dequeue(&q);
        printf("%d ", node);

        // Visit all adjacent nodes
        for (int i = 0; i < N; i++) {
            if (adj[node][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(&q, i);
            }
        }
    }
}

int main() {
    BFS(0);  
    return 0;
}
