#include <iostream>
#include <vector>
using namespace std;

/*
  Inheritance is a mechanism where a new class inherits properties
  and behaviour from an existing class. The existing class is called
  BASE class or SUPER class, and the new class is called DERIVED class
*/

class Animal {
public:
  void eat(string name="") {
    cout << name << " is eating" << endl;
  }
};
class Dog : public Animal {
public:
  string name = "Dog";
  void bark() {
    cout << "Dog is barking" << endl;
  }
  
};
int main() {
  Animal a;
  Dog d;
  d.eat(d.name);
  a.eat();
  return 0;
}