#include <iostream>
using namespace std;
#define N 5

class CQueue
{
private:
  int queue[N], front = -1, rear = -1;

public:
  void enqueue(int x)
  {
    if (front == -1 && rear == -1)
    {
      front = rear = 0;
      queue[rear] = x;
    }
    /*
      if index of rear is 1 and front is 2
      (1+1) % 5 = 2 so queue is full
    */
    else if ((rear + 1) % N == front)
    {
      printf("Overflow\n");
    }
    else
    {
      rear = (rear + 1) % N;
      queue[rear] = x;
    }
  }

  void dequeue()
  {
    if (front == -1 && rear == -1)
    {
      printf("Underflow\n");
    }
    else if (front == rear)
    {
      front = rear = -1;
    }
    else
    {
      front = (front + 1) % N; // front is forwarded
    }
  }

  void display()
  {
    int i = front;
    if (front == -1 && rear == -1)
    {
      printf("Queue is empty\n");
    }
    else
    {
      while (i != rear)
      {
        printf("%d ", queue[i]);
        i = (i + 1) % N;
      }
    }
    printf("%d ", queue[rear]);
  }
};
int main()
{
  CQueue CircularQueue;
  CircularQueue.enqueue(5);
  return 0;
}