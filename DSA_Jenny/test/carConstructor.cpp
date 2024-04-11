#include <iostream>
#include <string>
using namespace std;

class Car
{
public:
  string make;
  string model;
  int year;

public:
  // Constructor
  Car()
  {
    make = "Toyota";
    model = "Camry";
    year = 2020;
    cout << "A new car has been created with default values." << endl;
  }

  // Method to display car information
  void displayInfo()
  {
    cout << "Make: " << make << ", Model: " << model << ", Year: " << year << endl;
  }
};

int main()
{
  // Creating a Car object
  Car myCar;
  // Displaying information about the car
  cout << "Information about my car:" << endl;
  myCar.make = "Ford";
  myCar.model = "Mustang";
  myCar.year = 2019;
  myCar.displayInfo();           

  return 0;
}
