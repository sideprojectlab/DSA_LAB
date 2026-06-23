#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data, priority;
    struct Node* next;
};

struct Node* front = NULL;

void enqueue(int x, int p) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->priority = p;
    temp->next = NULL;

    if (front == NULL || p < front->priority) {
        temp->next = front;
        front = temp;
    } else {
        struct Node* q = front;
        while (q->next != NULL && q->next->priority <= p) {
            q = q->next;
        }
        temp->next = q->next;
        q->next = temp;
    }
}

void dequeue() {
    if (front == NULL) {
        printf("Priority Queue is Empty!\n");
        return;
    }
    struct Node* temp = front;
    printf("%d deleted\n", temp->data);
    front = front->next;
    free(temp);
}

void display() {
    if (front == NULL) {
        printf("Priority Queue is Empty!\n");
        return;
    }
    printf("Priority Queue:\nPriority   Item\n");
    struct Node* q = front;
    while (q != NULL) {
        printf("%d\t\t%d\n", q->priority, q->data);
        q = q->next;
    }
}

int main() {
    int choice, x, p;

    while (1) {
        printf("\nMain Menu\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);
                printf("Enter priority: ");
                scanf("%d", &p);
                enqueue(x, p);
                break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid option!\n");
        }
    }
}
