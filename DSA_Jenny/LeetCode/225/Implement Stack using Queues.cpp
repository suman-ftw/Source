#include <iostream>
#include <queue>
using namespace std;

class MyStack
{
public:
  queue<int> stack;

  //constructor
  MyStack() {}

  void push(int x)
  {
    int size = stack.size();
    stack.push(x);
    for (int i = 0; i < size; i++)
    {
      stack.push(stack.front());
      stack.pop();
    }
  }

  int pop()
  {
    int top = stack.front();
    stack.pop();
    if (top)
    {
      return top;
    }
    else
    {
      return 0;
    }
  }

  int top()
  {
    int top = stack.front();
    if (top)
    {
      return top;
    }
    else
    {
      return 0;
    }
  }

  bool empty() { return stack.empty(); }
};

#
int main()
{
// MyStack myStack = new MyStack();
// myStack.push(1);
// myStack.push(2);
// myStack.top(); // return 2
// myStack.pop(); // return 2
// myStack.empty(); // return False

  return 0;
}
// Explanation
//* Input
// ["MyStack", "push", "push", "top", "pop", "empty"]
// [[], [1], [2], [], [], []]
//! Output
// [null, null, null, 2, 2, false]


/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */