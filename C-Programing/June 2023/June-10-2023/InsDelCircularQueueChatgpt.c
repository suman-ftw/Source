#include <stdio.h>

#define MAX_SIZE 5 // Maximum size of the circular queue

int circularQueue[MAX_SIZE];
int front = -1;
int rear = -1;

int is_empty() {
    return front == -1;
}

int is_full() {
    return (rear + 1) % MAX_SIZE == front;
}

void enqueue(int element) {
    if (is_full()) {
        printf("Circular queue is full. Unable to enqueue element.\n");
        return;
    }

    if (is_empty()) {
        front = 0;
    }

    rear = (rear + 1) % MAX_SIZE;
    circularQueue[rear] = element;
    printf("Element %d enqueued successfully.\n", element);
}

int dequeue() {
    if (is_empty()) {
        printf("Circular queue is empty. Unable to dequeue element.\n");
        return -1; // Return a special value indicating an error
    }

    int element = circularQueue[front];
    circularQueue[front] = 0;

    if (front == rear) { // If there was only one element in the queue
        front = -1;
        rear = -1;
    }
    else {
        front = (front + 1) % MAX_SIZE;
    }

    printf("Element %d dequeued successfully.\n", element);
    return element;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60); // Trying to enqueue when the queue is full

    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue(); // Trying to dequeue when the queue is empty

    return 0;
}
