#include <iostream>
#include <vector>
using namespace std;

class Rectangle {
private:
  int length;
  int breadth;

public:
  Rectangle() : length(0), breadth(0) {}             // default constructor
  Rectangle(int l, int b) : length(l), breadth(b) {} // parameterized constructor
  int getArea() {
    return length * breadth;
  }
  int getPerimeter() {
    return 2 * (length + breadth);
  }
  void setLength(int length) {
    this->length = length;
  }
  void print();
  ~Rectangle();
};
//* When main function ends destructor is automatically called
Rectangle::~Rectangle() { cout << "Destructor" << endl; }; // destructor
void Rectangle::print() {                                  // scope resolution  operator
  cout << "Length: " << this->length << endl;
  cout << "Breadth: " << this->breadth << endl;
}
int main() {
  Rectangle r(5, 10);
  r.print();
  cout << "Area: " << r.getArea() << endl;
  cout << "Perimeter: " << r.getPerimeter() << endl;
  return 0;
}