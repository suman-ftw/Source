#include <iostream>
#include <sstream>

using namespace std;

int main()
{
  int age = 20, myAge = 24;
  // stringstream object
  stringstream stream;
  // insertion of integer variable to stream
  stream << age;
  // variable to hold the new variable from the stream
  string age_as_string;
  // extraction of string type of the integer variable
  stream >> age_as_string;
  cout << "The user is " + age_as_string + " years old" << endl;
  // The user is 20 years old

  // # using tostring method
  string my_age = to_string(myAge);
  cout << "My age is " << my_age << endl;

  if (typeid(myAge) == typeid(string))
  {
    cout << "string\n";
  }
  else if (typeid(myAge) == typeid(int))
  {
    cout << "int\n";
  }
  return 0;
}