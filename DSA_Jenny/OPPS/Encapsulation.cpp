#include <iostream>
#include <vector>
using namespace std;

/*
  Encapsulation is the bundling of data and methods that operate into a single unit.
  Often called as 'class'. It restricts access to some of the objects components,
  protecting the internal state of that object from outside interference
*/
class Car {
private:
  int speed; // encapsulated data

public:
  void setSpeed(int s) { // encapsulated method
    if (s >= 0) {
      speed = s;
    }
  }
  int getSpeed() { // encapsulated method
    return speed;
  }
};
int main() {
  Car C;
  C.speed = 8;
  cout << C.getSpeed();
  return 0;
}