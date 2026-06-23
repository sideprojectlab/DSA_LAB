#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

int isEmpty() {
    return (top == NULL);
}

void push(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = top;
    top = temp;
}

void pop() {
    if (isEmpty()) {
        printf("Stack is Empty!\n");
        return;
    }
    struct Node* temp = top;
    printf("%d deleted from Stack\n", temp->data);
    top = top->next;
    free(temp);
}

void traverse() {
    if (isEmpty()) {
        printf("Stack is Empty!\n");
        return;
    }
    printf("Stack: ");
    struct Node* temp = top;
    while (temp != NULL) {
        printf("%d  ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, x;

    while (1) {
        printf("\nMain Menu\n1. Push\n2. Pop\n3. IsEmpty\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                printf("Enter element to be pushed into the stack: ");
                scanf("%d", &x); 
                push(x); 
                break;
            case 2: pop(); break;
            case 3: printf("Stack empty: %s\n", isEmpty() ? "True" : "False"); break;
            case 4: traverse(); break;
            case 5: exit(0);
            default: printf("Invalid option!\n");
        }
    }
}
