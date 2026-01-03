/*
 * Assignment: HW.09 (DFS & BFS)
 * Student Name: AMMAR YASER MOHAMMED
 */

#include <stdio.h>
#include <stdbool.h>

#define MAX 5

// BFS Implementation
void BFS(int adj[MAX][MAX], int start) {
    bool visited[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    visited[start] = true;
    queue[rear++] = start;

    printf("BFS Traversal: ");
    while (front < rear) {
        int curr = queue[front++];
        printf("%d ", curr);

        for (int i = 0; i < MAX; i++) {
            if (adj[curr][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

int main() {
    // Adjacency Matrix
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 0},
        {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };

    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    BFS(adj, 0); // Start BFS from node 0
    return 0;
}