// WAP to create a 1-Darray of n elemetns and perform the following meny based fn 
/*insert at specific pos
delete an element from a specific location 
leanr search to search an elemetn 
traversal of the array */
#include<stdio.h>

typedef struct {
    int data;

}Elements;

void insertAtPosition(Elements arr[], int *n, int pos, int value) {
    if (pos < 0 || pos > *n) {
        printf("Invalid position!\n");
        return;
    }
    // Shift elements to the right to make space for the new element
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos].data = value;
    (*n)++;
}
//shift elements to the left to delete an element at a specific position
void deleteAtPosition(Elements arr[],int *n,int pos ) {
    if (pos < 0 || pos >= *n) {
        printf("Invalid position!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}
void LinearSearch(Elements arr[],int  n, int value){
    for(int i =0; i<n; i++){
        if(arr[i].data == value){
            printf("Elemetn found at position:%d\n",i);
            return;
        }

    }
}
void traverseArray(Elements arr[], int n) {
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i].data);
    }
    printf("\n");
}

int main(){
    int n ;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid number of elements!\n");
        return 1;
    }
    Elements arr[n];  
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i].data);
    }
    printf("***menu***\n");
    printf("1.INSERT\n");
    printf("2.DELETE\n");
    printf("3.SEARCH\n");
    printf("4.TRAVERSE\n");
    printf("5.EXIT\n");
    int choice, pos, value;
    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter position to insert (0 to %d): ", n);
                scanf("%d", &pos);
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtPosition(arr, &n, pos, value);
                break;
            case 2:
                printf("Enter position to delete (0 to %d): ", n - 1);
                scanf("%d", &pos);
                deleteAtPosition(arr, &n, pos);
                break;
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);
                LinearSearch(arr, n, value);
                break;
            case 4:
                traverseArray(arr, n);
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }


}
