#include <stdio.h>

int main() {
    int n;
    printf("Enter number of vertex: ");
    scanf("%d", &n);

    int adj[n][n];
    char ch;


    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            adj[i][j] = 0;


    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            printf("Vertices %d & %d are Adjacent ? (Y/N): ", i+1, j+1);
            scanf(" %c", &ch);
            if(ch == 'Y' || ch == 'y') {
                adj[i][j] = adj[j][i] = 1; 
            }
        }
    }
    printf("\nVertex\tDegree\n");
    for(int i=0; i<n; i++) {
        int degree = 0;
        for(int j=0; j<n; j++)
            degree += adj[i][j];
        printf("%5d\t%5d\n", i+1, degree);
    }

    return 0;
}
