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
  Car(int speed, int gear, string model, const vector<string> &color, int make);
  void setSpeed(int speed);
  void setGear(int gear);
  void setModel(string model);
  void setColor(const vector<string> &color);
  void setMake(int make);
  void description();
};
// default constructor
Car::Car() {
  speed = 0;
  gear = 0;
  model = "NA";
  color = {"NA"};
  make = 0;
};
Car::Car(int speed, int gear, string model, const vector<string> &color, int make) {
  this->speed = speed;
  this->gear = gear;
  this->model = model;
  this->color = color;
  this->make = make;
}
void Car::setSpeed(int speed) { this->speed = speed; }
void Car::setGear(int gear) { this->gear = gear; }
void Car::setModel(string model) { this->model = model; }
void Car::setColor(const vector<string> &color) {
  this->color.clear(); // clear old colors
  for (auto c : color)
    this->color.push_back(c);
}
void Car::setMake(int make) { this->make = make; }
void Car::description() {
  std::cout << model << " has a top speed of " << speed << " and ";
  for (auto c : color)
    std::cout << c << ", ";
  std::cout << "color options also has " << gear << " shift gears and it is made in " << make << endl;
}
// inheritance
class ElectricCar : Car {
private:
  int batteryPercentage;
  int AIversion;
  string batteryType;

public:
  void setBatteryPercentage(int battery) {
    this->batteryPercentage = battery;
  }
  void setAIversion(int AIversion) {
    this->AIversion = AIversion;
  }
  void setBatteryType(string batteryType) {
    this->batteryType = batteryType;
  }
};
class OilCar : Car {
private:
  int tankCapacity;
  int fuelState;
  int fuelType;

public:
  // default constructor
  OilCar(int tankCapacity, int fuelState, int fuelType)
      /*constructor initializer*/
      : tankCapacity(tankCapacity), fuelState(fuelState), fuelType(fuelType){};

  void setTankCapacity(int tankCapacity) {
    this->tankCapacity = tankCapacity;
  }
  void setFuelState(int fuelState) {
    this->fuelState = fuelState;
  }
  void setFuelType(int fuelType) {
    this->fuelType = fuelType;
  }
};
int main() {
  Car BentleyMulsanne = {134, 7, "Bentley Mulsanne", {"Dark Blue", "Red"}, 1980};
  Car AstonMartinDB12 = {325, 8, "Aston Martin DB12", {"Orchid", "Space grey"}, 2023};
  BentleyMulsanne.description();
  AstonMartinDB12.description();
  AstonMartinDB12.setColor({"black", "Green"});
  AstonMartinDB12.description();

  /*
   *Key Points:
   *Temporary Objects: Initializer lists create temporary vector<string> objects.
   *Const Reference: const vector<string> &color can bind to these temporary objects, allowing the constructor to work with initializer lists.
   *Non-const Reference: vector<string> &color cannot bind to temporaries, causing the error.
   */
  /*
  !The reason it was giving an error without const in the vector<string> &color parameter is that
  !non-const references cannot bind to temporary objects, such as the initializer list {"Dark Blue", "Red"},
  !used when initializing Car objects. Adding const allows the reference to bind to temporaries, resolving the error.
  */
  return 0;
}