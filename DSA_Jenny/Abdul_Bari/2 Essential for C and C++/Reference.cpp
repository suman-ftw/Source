#include <iostream>
#include <vector>
using namespace std;
int main() {
  int a;
  int &r = a; // reference must be initialized
  a = 10;
  r += 10;
  cout << a << " " << r << endl;
  return 0;
}