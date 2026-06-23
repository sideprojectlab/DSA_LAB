//represent a given sparese matrix in 3 touple format using 2-D array 
#include<stdio.h>

void createSparseMatrix(int n, int m, int matrix[n][m], int sparse[n*m+1][3]) {
    if (n <= 0 || m <= 0) return;
    
    sparse[0][0] = n;    
    sparse[0][1] = m;    
    int k = 1;          
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(matrix[i][j] != 0) {
                sparse[k][0] = i;         
                sparse[k][1] = j;          
                sparse[k][2] = matrix[i][j]; 
                k++;
            }
        }
    }
    sparse[0][2] = k - 1;  
}

void displaySparseMatrix(int row, int col, int sparse[row*col+1][3]) {
    if (sparse[0][2] == 0) {
        printf("\nNo non-zero elements to display!\n");
        return;
    }
    
    printf("\nSparse Matrix in 3-tuple format:\n");
    printf("Row\tColumn\tValue\n");
    printf("%d\t%d\t%d\n", sparse[0][0], sparse[0][1], sparse[0][2]);
    
    for(int i = 1; i <= sparse[0][2]; i++) {
        printf("%d\t%d\t%d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    }
}

void createArray(int n, int m, int matrix[n][m]) {
    printf("Enter the elements of the matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            printf("Element [%d][%d]: ", i, j);
        }
    }
}

int main() {
    int n, m;
    printf("Enter the number of rows in the matrix: ");
    scanf("%d", &n);
    printf("Enter the number of columns in the matrix: ");
    scanf("%d", &m);
    
    if (n <= 0 || m <= 0) {
        printf("Invalid dimensions for the matrix!\n");
        return 1;
    }
    
    int matrix[n][m];
    int sparse[n*m+1][3];
    
    createArray(n, m, matrix);
    createSparseMatrix(n, m, matrix, sparse);
    displaySparseMatrix(n, m, sparse);
    
    return 0;
}