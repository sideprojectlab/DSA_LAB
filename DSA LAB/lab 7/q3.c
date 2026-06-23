#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int cqueue[MAX];
int front = -1, rear = -1, size;

int isFull() {
    return ((front == 0 && rear == size - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}

void enqueue(int x) {
    if (isFull()) {
        printf("Circular Queue is Full!\n");
        return;
    }
    if (front == -1)
        front = rear = 0;
    else if (rear == size - 1)
        rear = 0;
    else
        rear++;
    cqueue[rear] = x;
}

void dequeue() {
    if (isEmpty()) {
        printf("Circular Queue is Empty!\n");
        return;
    }
    printf("Element deleted\n");
    if (front == rear)
        front = rear = -1;
    else if (front == size - 1)
        front = 0;
    else
        front++;
}

void traverse() {
    if (isEmpty()) {
        printf("Circular Queue is Empty!\n");
        return;
    }
    printf("CQueue: ");
    int i = front;
    while (1) {
        printf("%d  ", cqueue[i]);
        if (i == rear) break;
        i = (i + 1) % size;
    }
    printf("\n");
}

int main() {
    int choice, x;
    printf("Enter Queue size: ");
    scanf("%d", &size);

    while (1) {
        printf("\nMain Menu\n1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf("Enter element: "); scanf("%d", &x); enqueue(x); break;
            case 2: dequeue(); break;
            case 3: printf("Queue Empty: %s\n", isEmpty() ? "True" : "False"); break;
            case 4: printf("Queue Full: %s\n", isFull() ? "True" : "False"); break;
            case 5: traverse(); break;
            case 6: exit(0);
            default: printf("Invalid option!\n");
        }
    }
}
