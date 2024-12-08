#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class CustomStack {
private:
  int n;
  int top;
  int curSize;
  vector<int> stk;
  vector<int> lazyIncrement;

public:
  CustomStack(int maxSize) {
    top = -1;
    n = maxSize;
    stk = vector<int>(n, 0);
    lazyIncrement = vector<int>(n, 0);
    curSize = 0;
  }

  void push(int x) {
    if (curSize != n) {
      stk[++top] = x;
      curSize++;
    }
  }

  int pop() {
    if (top == -1)
      return -1;
    if (top != 0)
      lazyIncrement[top - 1] += lazyIncrement[top];
    int i = top;
    top--;
    curSize--;
    return stk[i] + lazyIncrement[i];
  }

  void increment(int k, int val) {
    int idx = min(k, curSize);
    if(idx > 0) lazyIncrement[--idx] += val;
  }
};
int main() {
  //["CustomStack","push","pop","increment","pop","increment","push","pop","push","increment","increment","increment"]
  //[[2],          [34],    [],  [8,100],    [],    [9,91],   [63],   [],    [84],   [10,93],   [6,45],    [10,4]]
  CustomStack c(2);
  c.push(34);  
  cout << c.pop();
  c.increment(8, 100);
  cout << c.pop();
  c.increment(9, 91);
  c.push(63);
  cout << c.pop();
  c.push(84);
  c.increment(10, 93);
  c.increment(6, 45);
  c.increment(10, 4);
 
  return 0;
}
