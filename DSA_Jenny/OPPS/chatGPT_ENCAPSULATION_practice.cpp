#include <iostream>
#include <vector>
using namespace std;

// parent or superclass
class Car {
private:
  int speed;
  int gear;
  string model;
  vector<string> color;
  int make;

public:
  Car();
  Car(int speed, int gear, string model, const vector<string> &color, int make); // Pass by const reference
  void setSpeed(int speed);
  void setGear(int gear);
  void setModel(string model);
  void setColor(const vector<string> &color); // Pass by const reference
  void setMake(int make);
  void description();
};

// default constructor
Car::Car() : speed(0), gear(0), model("NA"), color({"NA"}), make(0) {}

// parameterized constructor
Car::Car(int speed, int gear, string model, const vector<string> &color, int make) 
  : speed(speed), gear(gear), model(model), color(color), make(make) {}

void Car::setSpeed(int speed) { this->speed = speed; }
void Car::setGear(int gear) { this->gear = gear; }
void Car::setModel(string model) { this->model = model; }
void Car::setColor(const vector<string> &color) { this->color = color; }
void Car::setMake(int make) { this->make = make; }

void Car::description() {
  cout << "Model: " << model << "\nSpeed: " << speed << "\nGear: " << gear << "\nMake: " << make << "\nColor: ";
  for (const auto &col : color) {
    cout << col << " ";
  }
  cout << endl;
}

int main() {
  Car BentleyMulsanne = {134, 7, "Bentley Mulsanne", {"Dark Blue", "Red"}, 1980};
  Car AstonMartinDB12 = {325, 8, "Aston Martin DB12", {"Dark Blue", "Red"}, 1980};

  BentleyMulsanne.description();
  AstonMartinDB12.description();

  return 0;
}
