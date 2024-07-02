#include <iostream>
#include <vector>
using namespace std;
class Patent {
  virtual void GSTno() = 0;
  virtual void LandRegistration(bool status) = 0;
};

// if you override keyword that means if function signature of
// virtual function does not match that will give compile time error
class Employee : Patent {
public:
  void GSTno() {
  }
  // override keyword is a explicit way of saying function have to function 
  // base class virtual function signature
  void LandRegistration() override {  
  }
};
int main(void) {

  // Employee e;
  return 0;
};