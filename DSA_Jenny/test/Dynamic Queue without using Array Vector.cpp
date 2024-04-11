#include <iostream>
using namespace std;

class Queue {
private:
    int *nums;
    int capacity;
    int front;
    int rear;

public:
    Queue() {
        capacity = 5; // Initial capacity
        nums = new int[capacity];
        front = -1;
        rear = -1;
    }

    ~Queue() {
        delete[] nums;
    }

    void enqueue(int num) {
        if (isFull()) {
            // If full, resize the array
            resize();
        }
        rear = (rear + 1) % capacity;
        nums[rear] = num;
        if (front == -1) {
            front = rear;
        }
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue underflow\n";
            return;
        }
        cout << "Dequeued: " << nums[front] << endl;
        if (front == rear) {
            // If only one element
            front = rear = -1;
        } else {
            front = (front + 1) % capacity;
        }
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return ((rear + 1) % capacity) == front;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Queue: ";
        int i = front;
        while (true) {
            cout << nums[i] << " ";
            if (i == rear) break;
            i = (i + 1) % capacity;
        }
        cout << endl;
    }

    void resize() {
        int newCapacity = capacity * 2; // Double the capacity
        int *newNums = new int[newCapacity];

        int j = 0;
        for (int i = front; i != rear; i = (i + 1) % capacity) {
            newNums[j++] = nums[i];
        }
        newNums[j] = nums[rear];

        delete[] nums;
        nums = newNums;
        capacity = newCapacity;
        front = 0;
        rear = j;
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return nums[front];
    }
};

int main() {
    Queue myQueue;
    while (true) {
        int choice;
        cout << "1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Empty\n6. Exit\n";
        cin >> choice;
        switch (choice) {
            case 1: {
                int num;
                cout << "Enter the number: ";
                cin >> num;
                myQueue.enqueue(num);
                break;
            }
            case 2:
                myQueue.dequeue();
                break;
            case 3:
                cout << "Peeking " << myQueue.peek() << endl;
                break;
            case 4:
                myQueue.display();
                break;
            case 5:
                cout << (myQueue.isEmpty() ? "true" : "false") << endl;
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice\n";
                break;
        }
        if (choice == 6)
            break;
    }
    cout << "hello world" << endl;
    return 0;
}
