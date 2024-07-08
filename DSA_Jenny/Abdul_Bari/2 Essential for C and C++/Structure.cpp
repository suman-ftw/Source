#include <iostream>
#include <vector>
using namespace std;

struct Rectangle {
  int length;
  int breadth;
};
struct Student {
  int roll;
  char name[20];
  char address[30];
  char subjects[5][10]; // 5 values of 10size
};
struct Card {
  int face;
  int shape;
  int color;
};

void usingRectangle() {
  struct Rectangle rect;
  Rectangle r = {10, 20}; // struct keyword is no mandatory for c++
  r.length = 20, r.breadth = 30;
  cout << r.length * r.breadth << endl;
}
void usingStudent() {
  Student s = {1, "Rahul", "Kolkata, Park street 24", {"Bengali", "English", "Computer", "DSA", "CSA"}};
  for (int i = 0; i < 5; i++) {
    cout << s.subjects[i] << endl;
  }
}
int main() {
  usingStudent();
  return 0;
}