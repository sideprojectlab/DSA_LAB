#include<stdio.h>
#include<stdlib.h>


int SumPrime(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        int is_prime = 1;
        if (arr[i] <= 1) {
            is_prime = 0;
        } else {
            for (int j = 2; j * j <= arr[i]; j++) {
                if (arr[i] % j == 0) {
                    is_prime = 0;
                    break;
                }
            }
        }
        if (is_prime) {
            sum += arr[i];
        }
    }
    return sum;
}

int CreateArray(int **arr, int n) {
    *arr = (int *)malloc(n * sizeof(int));
    if (*arr == NULL) {
        printf("Memory allocation failed\n");
        return -1; 
    }
    for(int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &(*arr)[i]);
    }
    return 0;
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int *arr;
    if (CreateArray(&arr, n) == -1) {
        return 1;  
    }
    
    int result = SumPrime(arr, n);
    printf("Sum of prime numbers in array: %d\n", result);
    
    free(arr);  
    return 0;
}