#include <iostream>
#include <vector>
using namespace std;

void fun1(int n) {
  if(n < 1) return;       //base case
  cout << n << " ";
  fun1(n-1);
}
void fun2(int n) {
  if(n < 1) return; //base case
  fun2(n-1);
  cout << n << " ";
}
int fun3(int n) { 
  if(n > 0) {
    return fun3(n-1) + n;
  }
  return 0; //base case
}
int main()
{
  fun1(3);
  cout << endl << "fun3" << endl;
  cout << fun3(5);
  return 0;
}