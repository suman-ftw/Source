#include <iostream>
#include <vector>
#define N 5
using namespace std;

class Queue
{
private:
  int nums[N], rear = -1, front = -1;

public:
  void enqueue(int num)
  {
    if (rear == N - 1)
    {
      printf("Queue overflow\n");
    }
    else if (front == -1 && rear == -1)
    {
      front = rear = 0;
      nums[rear] = num;
    }
    else
    {
      nums[++rear] = num;
    }
  }
  void dequeue()
  {
    if (front == -1 && rear == -1)
    {
      printf("Queue underflow\n");
    }
    else if (front == rear)
    {
      front = rear = -1; //! if one element is present
    }
    else
    {
      printf("Dequeued: %d\n", nums[front]);
      front++;
    }
  }
  bool empty()
  {
    if (front == -1 && rear == -1)
    {
      cout << "true" << endl;
      return true;
    }
    cout << "false" << endl;
    return false;
  }
  void display()
  {
    if (front == -1 && rear == -1)
    {
      printf("Queue is empty\n");
    }
    else
    {
      int temp = front;
      do
      {
        printf("%d ", nums[temp]);
        temp++;
      } while (temp <= rear);
      
      cout << endl;
    }
  }
  int peek()
  {
    if (front == -1 && rear == -1)
    {
      printf("Queue is empty\n");
      return 0;
    }
    else
    {
      printf("Peeking %d\n", nums[front]);
      return nums[front];
    }
  }
};
int main()
{
  Queue myQueue;
  while (true)
  {
    int choice;
    printf("Enqueue:1 Dequeue:2 Peek:3 Display:4 Empty:5 Exit:6 -> ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      int num;
      printf("Enter the number: ");
      scanf("%d", &num);
      myQueue.enqueue(num);
      break;
    case 2:
      myQueue.dequeue();
      break;
    case 3:
      myQueue.peek();
      break;
    case 4:
      myQueue.display();
      break;
    case 5:
      myQueue.empty();
      break;
    case 6:
      cout << "Exiting..." << endl;
      break;
    default:
      printf("Invalid choice\n");
      break;
    }
    if (choice == 6)
    {
      break;
    }
  }

  cout << "hello world" << endl;
  return 0;
}