#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int stack[MAX], top = -1, size;

int isFull() {
    return (top == size - 1);
}

int isEmpty() {
    return (top == -1);
}

void push(int x) {
    if (isFull()) {
        printf("Stack is Full!\n");
        return;
    }
    stack[++top] = x;
}

void pop() {
    if (isEmpty()) {
        printf("Stack is Empty!\n");
        return;
    }
    printf("%d deleted from Stack\n", stack[top--]);
}

void traverse() {
    if (isEmpty()) {
        printf("Stack is Empty!\n");
        return;
    }
    printf("Stack: ");
    for (int i = top; i >= 0; i--) {
        printf("%d  ", stack[i]);
    }
    printf("\n");
}

int main() {
    int choice, x;
    printf("Enter stack size: ");
    scanf("%d", &size);

    while (1) {
        printf("\nMain Menu\n1. Push\n2. Pop\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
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
            case 4: printf("Stack full: %s\n", isFull() ? "True" : "False"); break;
            case 5: traverse(); break;
            case 6: exit(0);
            default: printf("Invalid option!\n");
        }
    }
}
