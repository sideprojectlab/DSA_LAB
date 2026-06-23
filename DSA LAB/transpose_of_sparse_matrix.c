#include <stdio.h>

// Function to create the sparse matrix in 3-tuple form
void createSparseMatrix(int n, int sparseMatrix[n + 1][3], int *rows, int *cols) {
    printf("Enter total number of rows in original matrix: ");
    scanf("%d", rows);

    printf("Enter total number of columns in original matrix: ");
    scanf("%d", cols);

    sparseMatrix[0][0] = *rows;
    sparseMatrix[0][1] = *cols;
    sparseMatrix[0][2] = n;

    printf("\nEnter the non-zero elements (row column value):\n");
    for (int i = 1; i <= n; i++) {
        printf("Element %d:\n", i);
        printf("Row: ");
        scanf("%d", &sparseMatrix[i][0]);
        printf("Column: ");
        scanf("%d", &sparseMatrix[i][1]);
        printf("Value: ");
        scanf("%d", &sparseMatrix[i][2]);
    }
}

// Transpose function
void transposeSparseMatrix(int n, int sparseMatrix[n + 1][3], int transposeMatrix[n + 1][3]) {
    // Copy metadata with rows and cols swapped
    transposeMatrix[0][0] = sparseMatrix[0][1];
    transposeMatrix[0][1] = sparseMatrix[0][0];
    transposeMatrix[0][2] = sparseMatrix[0][2];

    int k = 1;
    for (int i = 1; i <= n; i++) {
        transposeMatrix[k][0] = sparseMatrix[i][1];  
        transposeMatrix[k][1] = sparseMatrix[i][0];  
        transposeMatrix[k][2] = sparseMatrix[i][2];  
        k++;
    }
}

//function to sort the transposed sparse matrix by row and colum 
void sortsparseMatrix(int n , int transposeMatrix[n + 1][3]) {
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (transposeMatrix[i][0] > transposeMatrix[j][0] || 
                (transposeMatrix[i][0] == transposeMatrix[j][0] && transposeMatrix[i][1] > transposeMatrix[j][1])) {
                // Swap rows
                int temp[3];
                for (int k = 0; k < 3; k++) {
                    temp[k] = transposeMatrix[i][k];
                    transposeMatrix[i][k] = transposeMatrix[j][k];
                    transposeMatrix[j][k] = temp[k];
                }
            }
        }
    }
}

// Function to display a sparse matrix in 3-tuple format
void displaySparseMatrix(int n, int matrix[n + 1][3]) {
    printf("\nRow\tCol\tVal\n");
    for (int i = 0; i <= n; i++) {
        printf("%d\t%d\t%d\n", matrix[i][0], matrix[i][1], matrix[i][2]);
    }
}

int main() {
    int n, rows, cols;
    printf("Enter number of non-zero elements: ");
    scanf("%d", &n);

    int sparseMatrix[n + 1][3];
    int transposeMatrix[n + 1][3];

    createSparseMatrix(n, sparseMatrix, &rows, &cols);

    printf("\nOriginal Sparse Matrix (3-tuple):");
    displaySparseMatrix(n, sparseMatrix);

    transposeSparseMatrix(n, sparseMatrix, transposeMatrix);
    sortsparseMatrix(n, transposeMatrix);

    printf("\nTransposed Sparse Matrix (3-tuple):");
    displaySparseMatrix(n, transposeMatrix);

    return 0;
}
