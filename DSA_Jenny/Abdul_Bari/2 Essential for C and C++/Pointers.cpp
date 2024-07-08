#include <iostream>
#include <stdlib.h>
using namespace std;

struct Rectangle {
  int length, breadth;
  Rectangle() : length(2), breadth(2) {}    //default constructor
  Rectangle(int l, int b) : length(l), breadth(b) {}
};

void usingPointer() {
  int *a, *b, *c;
  a = new int[5];                     // C++ syntax
  b = (int *)malloc(5 * sizeof(int)); // C syntax
  int val = 22;
  c = &val;

  for (int i = 0; i < 5; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < 5; i++) {
    cout << a[i] << endl;
  }
  free(b);
  delete[] a;
  delete c;

  cout << val << endl;
  cout << *c << endl;
}
void sizeCheck() {
  int *a;
  float *b;
  char *c;
  double *d;
  Rectangle *e;
  Rectangle *r = new Rectangle();

  cout << sizeof(a) << endl;
  cout << sizeof(b) << endl;
  cout << sizeof(c) << endl;
  cout << sizeof(d) << endl;
  cout << sizeof(e) << endl;
  cout << sizeof(r) << endl;
  cout << sizeof(Rectangle) << endl;
  cout << sizeof(Rectangle::length) << endl;
  cout << sizeof(Rectangle::breadth) << endl;
  cout << sizeof(r->length) << endl;
  cout << sizeof(r->breadth) << endl;
}
int main() {
  sizeCheck();
  return 0;
}