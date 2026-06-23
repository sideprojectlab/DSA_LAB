#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int deque[MAX];
int front = -1, rear = -1;

int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}

void insertRight(int x) {
    if (isFull()) {
        printf("Deque is Full!\n");
        return;
    }
    if (front == -1)
        front = rear = 0;
    else if (rear == MAX - 1)
        rear = 0;
    else
        rear++;
    deque[rear] = x;
}

void insertLeft(int x) {
    if (isFull()) {
        printf("Deque is Full!\n");
        return;
    }
    if (front == -1)
        front = rear = 0;
    else if (front == 0)
        front = MAX - 1;
    else
        front--;
    deque[front] = x;
}

void deleteLeft() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("%d deleted\n", deque[front]);
    if (front == rear)
        front = rear = -1;
    else if (front == MAX - 1)
        front = 0;
    else
        front++;
}

void deleteRight() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("%d deleted\n", deque[rear]);
    if (front == rear)
        front = rear = -1;
    else if (rear == 0)
        rear = MAX - 1;
    else
        rear--;
}

void display() {
    if (isEmpty()) {
        printf("Deque is Empty!\n");
        return;
    }
    printf("Deque: ");
    int i = front;
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, type, x;

    printf("Choose Deque Type:\n1. Input Restricted\n2. Output Restricted\nEnter: ");
    scanf("%d", &type);

    while (1) {
        if (type == 1) { // Input Restricted
            printf("\nInput Restricted Deque Menu\n");
            printf("1. Insert at right\n2. Delete from left\n3. Delete from right\n4. Display\n5. Quit\n");
        } else { // Output Restricted
            printf("\nOutput Restricted Deque Menu\n");
            printf("1. Insert at right\n2. Insert at left\n3. Delete from left\n4. Display\n5. Quit\n");
        }

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                insertRight(x);
                break;
            case 2:
                if (type == 1)
                    deleteLeft();
                else {
                    printf("Enter element: ");
                    scanf("%d", &x);
                    insertLeft(x);
                }
                break;
            case 3:
                if (type == 1)
                    deleteRight();
                else
                    deleteLeft();
                break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
}
