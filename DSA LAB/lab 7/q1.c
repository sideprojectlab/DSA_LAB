#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1, size;

int isFull() {
    return (rear == size - 1);
}

int isEmpty() {
    return (front == -1 || front > rear);
}

void enqueue(int x) {
    if (isFull()) {
        printf("Queue is Full!\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = x;
}

void dequeue() {
    if (isEmpty()) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Element deleted\n");
    front++;
}

void traverse() {
    if (isEmpty()) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue: ");
    for (int i = front; i <= rear; i++) {
        printf("%d  ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, x;
    printf("Enter the size of Queue: ");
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
