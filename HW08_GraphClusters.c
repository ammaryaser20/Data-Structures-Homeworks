/*
 * Assignment: HW.08 (Graph Clusters)
 * Student Name: AMMAR YASER MOHAMMED
 */

#include <stdio.h>
#include <stdbool.h>

#define V 5

void DFS(int graph[V][V], bool visited[], int v) {
    visited[v] = true;
    printf("%d ", v);
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && !visited[i])
            DFS(graph, visited, i);
    }
}

int main() {
    int graph[V][V] = {
        {0, 1, 0, 0, 0},
        {1, 0, 1, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 0, 0, 0, 1},
        {0, 0, 0, 1, 0}
    };
    
    bool visited[V] = {0};
    int clusterCount = 0;

    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    printf("Clusters (Connected Components):\n");

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            clusterCount++;
            printf("Cluster %d: ", clusterCount);
            DFS(graph, visited, i);
            printf("\n");
        }
    }
    return 0;
}