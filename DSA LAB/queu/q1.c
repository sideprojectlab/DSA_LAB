#include<stdio.h>
#include<stdlib.h>

typedef struct Queue{
    int data[100];
    int front;
    int rear;
}Queue;

void enqueue(Queue *queue,int data){
    if(queue->rear==100){
        printf("queue overflow");
        return;
    }
    if(queue->rear==-1){
        queue->rear=0;
    }
    queue->data[++queue->rear]=data;
    printf("%ddata added",data);
}
int dequeue(Queue* queue) {
    if (queue->front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }
    int item = queue->data[queue->front];
    if (queue->front == queue->rear) {
        queue->front = queue->rear = -1;  
    } else {
        queue->front++;
    }
    return item;
}

int front(Queue* queue) {
    if (queue->front == -1) {
        printf("Queue is empty\n");
        return -1;
    }
    return queue->data[queue->front];
}

void isEmpty(Queue *Queue){
    if(Queue->front==-1){
        printf("queue is empty");
    }
}

void isFull(Queue *Queue){
    if(Queue->rear)
}

