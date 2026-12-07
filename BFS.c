#include <stdio.h>
#define MAX 10
void bfs(int adj[MAX][MAX], int vertices, int start) {
    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = 0;
    visited[start] = 1;
    queue[rear++] = start;
    printf("BFS Traversal Order: ");
    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);
        for (int i = 0; i < vertices; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices = 7;
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0, 0, 0},//0
        {1, 0, 0, 1, 1, 0, 0},//1
        {1, 0, 0, 0, 0, 1, 1},//2
        {0, 1, 0, 0, 0, 1, 0},//3
        {0, 1, 0, 0, 0, 1, 0},//4
        {0, 0, 1, 0, 0, 0, 0},//5
        {0, 0, 1, 0, 0, 0, 0},//6.
    };

    bfs(adj, vertices, 0);

    return 0;
}
