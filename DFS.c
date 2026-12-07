#include <stdio.h>
#define MAX 20

void dfs(int adj[MAX][MAX], int visited[MAX], int vertices, int current) {
    visited[current] = 1;
    for (int i = 0; i < vertices; i++) {
        if (adj[current][i] == 1 && !visited[i]) {
            dfs(adj, visited, vertices, i);
        }
    }
}
int main() {
    int vertices=7;
    int visited[MAX] = {0};
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0, 0, 0},//0
        {1, 0, 0, 1, 1, 0, 0},//1
        {1, 0, 0, 0, 0, 1, 1},//2
        {0, 1, 0, 0, 0, 1, 0},//3
        {0, 1, 0, 0, 0, 1, 0},//4
        {0, 0, 1, 0, 0, 0, 0},//5
        {0, 0, 1, 0, 0, 0, 0},//6.
    };
    dfs(adj, visited, vertices, 0);
    int isConnected = 1;
    for (int i = 0; i < vertices; i++) {
        if (!visited[i]) {
            isConnected = 0;
            break;
        }
    }
    if (isConnected) {
        printf("The given graph is CONNECTED.\n");
    } else {
        printf("The given graph is NOT CONNECTED.\n");
    }

    return 0;
}
