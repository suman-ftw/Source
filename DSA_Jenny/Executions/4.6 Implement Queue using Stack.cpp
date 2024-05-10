#include <iostream>
#include <vector>
#include <stack>
#define MAX_SIZE 5
using namespace std;

class Queue
{
private:
  // Insertion is O(1) and deletion is O(n)
  stack<int> s1, s2;

public:
  // FIFO - first in first out
  void enqueue(int x)
  {
    //first time s1.size returns 0
    if (s1.size() < MAX_SIZE)
    {
      s1.push(x);
    } else {
      printf("Queue Overflow\n");
    }
  }
  void dequeue()
  {
    if (s1.empty() && s2.empty())
    {
      cout << "Queue is empty" << endl;
      return;
    }
    else
    {
      while (!s1.empty())
      {
        s2.push(s1.top());
        s1.pop();
      }
      printf("Dequeued %d\n", s2.top());
      s2.pop();
      while (!s2.empty())
      {
        s1.push(s2.top());
        s2.pop();
      }
    }
  }

  bool isEmpty()
  {
    // Returns true if the queue is empty, false otherwise.
    return s1.empty() && s2.empty();
  }

  bool isFull()
  {
    if (s1.size() == MAX_SIZE)
    {
      return true;
    }
    return false;
    
  }

  int top()
  {
    int top_val = 0;
    if (s1.empty())
    {
      printf("Queue is empty");
      return top_val;
    }
    else
    {
      while (!s1.empty())
      {
        s2.push(s1.top());
        s1.pop();
      }
      top_val = s2.top(); // show the bottom value of s1
      while (!s2.empty())
      {
        s1.push(s2.top());
        s2.pop();
      }
    }
    return top_val;
  }

  void display()
  {
    if (s1.empty() && s2.empty())
    {
      printf("Queue is empty\n");
    }
    else
    {
      while (!s1.empty())
      {
        s2.push(s1.top());
        s1.pop();
      }

      while (!s2.empty())
      {
        int x = s2.top();
        printf("%d ", x);
        s1.push(x);
        s2.pop();
      }
      cout << endl;
    }
  }
};
int main()
{
  Queue q;
  int choice;
  while (true)
  {
    printf("1.Enqueue, 2.Dequeue, 3.isEmpty 4.isFull 5.top  6.display 7. Exit\n");
    printf("Enter your choice:");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      int val;
      printf("Enter value: ");
      scanf("%d", &val);
      q.enqueue(val);
      break;
    case 2:
      q.dequeue();
      break;
    case 3:
      cout << q.isEmpty() << endl;
      break;
    case 4:
      cout << q.isFull() << endl;
      break;
    case 5:
      cout << q.top() << endl;
      break;
    case 6:
      q.display();
      break;
    case 7:
      return 0;
      break;
    default:
      printf("Invalid choice");
      break;
    }
  }

  return 0;
}