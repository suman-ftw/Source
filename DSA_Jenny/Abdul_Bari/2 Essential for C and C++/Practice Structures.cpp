#include <iostream>
using namespace std;

struct Rectangle {
  int length;
  int breadth;
};

int area(Rectangle r) {
  return r.length * r.breadth;
}
int perimeter(Rectangle r) {
  return 2 * (r.length + r.breadth);
}
void setLength(Rectangle *r, int length) {
  r->length = length;
}

int main() {
  Rectangle r = {10, 15};
  setLength(&r, 5);
  cout << area(r) << endl;
  cout << perimeter(r);
}
