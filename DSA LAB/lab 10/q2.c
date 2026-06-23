#include <stdio.h>

#define MAX 10

int adj[MAX][MAX];
int visited[MAX];
int n;

void DFS(int v) {
    printf("%d ", v);
    visited[v] = 1;
    for(int i=0; i<n; i++) {
        if(adj[v][i] == 1 && !visited[i])
            DFS(i);
    }
}

int main() {
    printf("Enter number of vertex: ");
    scanf("%d", &n);

    printf("Enter Adjacency Matrix:\n");
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            scanf("%d", &adj[i][j]);

    for(int i=0; i<n; i++)
        visited[i] = 0;

    int start;
    printf("Enter start vertex: ");
    scanf("%d", &start);

    printf("\nDepth First Search: ");
    DFS(start);

    return 0;
}
