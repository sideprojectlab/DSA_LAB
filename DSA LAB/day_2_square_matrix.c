//wrtite a program to perform the foillowing operation s on a given square matrix using 
/*find noof nonzero elements 
display upper triangular mattrix 
display the elements of just above and below the main diagonal */

#include<stdio.h>

void createSquareMatrix(int n, int matrix[n][n]) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int n, int matrix[n][n]) {
    printf("\nMatrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int countNonZero(int n, int matrix[n][n]) {
    int count = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(matrix[i][j] != 0) {
                count++;
            }
        }
    }
    return count;
}

void displayUpperTriangular(int n, int matrix[n][n]) {
    printf("\nUpper Triangular Matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(j >= i) {
                printf("%d\t", matrix[i][j]);
            } else {
                printf("0\t");
            }
        }
        printf("\n");
    }
}

void displayDiagonalElements(int n, int matrix[n][n]) {
    printf("\nElements just above and below main diagonal:\n");
    printf("Above diagonal: ");
    for(int i = 0; i < n-1; i++) {
        printf("%d ", matrix[i][i+1]);
    }
    printf("\nBelow diagonal: ");
    for(int i = 1; i < n; i++) {
        printf("%d ", matrix[i][i-1]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter the size of square matrix: ");
    scanf("%d", &n);
    
    if(n <= 0) {
        printf("Invalid matrix size!\n");
        return 1;
    }

    int matrix[n][n];
    
    createSquareMatrix(n, matrix);
    displayMatrix(n, matrix);
    
    printf("\nNumber of non-zero elements: %d\n", countNonZero(n, matrix));
    displayUpperTriangular(n, matrix);
    displayDiagonalElements(n, matrix);
    
    return 0;
}