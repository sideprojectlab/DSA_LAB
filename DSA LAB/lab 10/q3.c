#include <stdio.h>

#define MAX 10

int adj[MAX][MAX];
int visited[MAX];
int n;

void BFS(int start) {
    int queue[MAX], front = 0, rear = 0;
    visited[start] = 1;
    queue[rear++] = start;

    printf("Breadth First Search: ");

    while(front < rear) {
        int v = queue[front++];
        printf("%d ", v);
        for(int i=0; i<n; i++) {
            if(adj[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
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

    BFS(start);
    return 0;
}
