#include <iostream>
#include <vector>
using namespace std;

struct Rectangle {
  int length;
  int breadth;
};
void staticAllocation() {
  Rectangle rect = {5, 10};
  Rectangle *r = &rect;
  (*r).length = 6;
  r->breadth = 6;
  cout << r->length << " " << r->breadth << endl;
}
void dynamicAllocation() {
  //dynamic allocation in heap
  Rectangle *r1 = (Rectangle *)malloc(sizeof(Rectangle));
  Rectangle *r = new Rectangle;
}

int main() {

  return 0;
}