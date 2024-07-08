#include <iostream>
#include <vector>
using namespace std;

//Array can not be passed by value but >>>>
//when used inside structure it will create a copy inside another function
struct Array {
  int n;
  int arr[5];
};
struct Rectangle {
  int length;
  int breadth;
};
int findArea(Rectangle r) {
  return r.length * r.breadth;
}
void changeLength(Rectangle *r, int newLength) {
  r->length = newLength;
}
int main()
{
  Rectangle rect = {10, 15};
  cout << findArea(rect) << endl;
  changeLength(&rect,20);
  cout << findArea(rect) << endl;
  return 0;
}