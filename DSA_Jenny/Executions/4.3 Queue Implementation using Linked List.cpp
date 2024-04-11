#include <iostream>
using namespace std;

// FIFO method - first in first out
class Queue
{
private:
  struct node
  {
    int val;
    struct node *next;
  };
  typedef struct node node;
  node *front = nullptr, *rear = nullptr;

public:
  void enqueue(int x)
  {
    node *newNode = new node;
    newNode->next = nullptr;
    newNode->val = x;
    if (front == nullptr && rear == nullptr)
    {
      front = rear = newNode;
    }
    else
    {
      rear->next = newNode;
      rear = newNode;
    }
  }
  void dequeue()
  {
    node *temp = front;
    if (front == nullptr && rear == nullptr)
    {
      printf("Underflow\n");
    }
    else if (front == rear)
    {
      printf("Dequeued: %d\n", front->val);
      front = rear = nullptr;
      delete temp;
    }
    else
    {
      printf("Dequeued: %d\n", front->val);
      front = front->next;
      delete temp;
    }
  }
  int top()
  {
    if (front == nullptr && rear == nullptr)
    {
      printf("Empty !\n");
      return 0;
    }
    else
    {
      printf("Top: %d\n", front->val);
      return front->val;
    }
  }
  void display()
  {
    node *temp = front;
    if (front == nullptr && rear == nullptr)
    {
      printf("Empty !\n");
    }
    else
    {
      while (temp != nullptr)
      {
        printf("%d ", temp->val);
        temp = temp->next;
      }
      printf("\n");
    }
  }
  bool isEmpty()
  {
    if (front == nullptr && rear == nullptr)
    {
      printf("true\n");
      return true;
    }
    else
    {
      printf("false\n");
      return false;
    }
  }
};

int main()
{
  Queue myQueue;
  while (true)
  {
    int choice;
    printf("Enqueue:1 Dequeue:2 Peek:3 Display:4 isEmpty:5 Exit:6 -> ");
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
      myQueue.top();
      break;
    case 4:
      myQueue.display();
      break;
    case 5:
      myQueue.isEmpty();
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