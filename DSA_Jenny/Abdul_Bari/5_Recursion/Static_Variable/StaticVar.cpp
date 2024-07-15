#include <iostream>
#include <vector>
using namespace std;

int fun1(int n) {
  if (n > 0) {
    return fun1(n - 1) + n;
  }
  return 0;
}

int fun2(int n) {
  static int x = 0;
  x++;
  if (n > 0) {
    return fun2(n - 1) + x;
  }
  return 0;  // base case
}

int main() {
  cout << fun2(7) << endl;
  return 0;
}