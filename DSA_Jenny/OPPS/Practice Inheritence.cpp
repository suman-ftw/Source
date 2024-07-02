#include <iostream>
#include <vector>
using namespace std;

class Employee {
private:
  int id;
  string company;
  int years_of_experience;

protected:
  int age;
  string name;

public:
  Employee();                                                                      //* default constructor
  Employee(int id, int age, int years_of_experience, string company, string name); //* parameterized constructor

  //* Setters | Mutator
  void setCompany(string company);
  void setName(string name);
  void setAge(int age);
  void setId(int id);
  void setYearsOfExperience(int years_of_experience);

  //* Getters | Accessor
  string getCompany();
  string getName();
  int getAge();
  int getId();
  int getYearsOfExperience();

  //* Facilitators
  void displayDetails();
  bool askForPromotion();
};
Employee::Employee() : id(0), age(0), years_of_experience(0), company("NA"), name("NA"){};
Employee::Employee(int id, int age, int years_of_experience, string company, string name)
    : id(id), age(age), years_of_experience(years_of_experience), company(company), name(name){};

//! Setters | Mutators
void Employee::setCompany(string company) { this->company = company; }
void Employee::setName(string name) { this->name = name; }
void Employee::setAge(int age) { this->age = age; }
void Employee::setId(int id) { this->id = id; }
void Employee::setYearsOfExperience(int years_of_experience) { this->years_of_experience = years_of_experience; }

//! Getters | Accessors
string Employee::getCompany() { return company; }
string Employee::getName() { return name; }
int Employee::getAge() { return age; }
int Employee::getId() { return id; }
int Employee::getYearsOfExperience() { return years_of_experience; }

//! Facilitators
void Employee::displayDetails() {
  cout << "ID: " << id << " -" << name << " is " << age << " years old, works at " << company << " and have " << years_of_experience << " years of experience." << endl;
}
bool Employee::askForPromotion() {
  if (years_of_experience > 3) {
    cout << name << " Got Promoted!" << endl;
    return true;
  } else {
    cout << "Sorry, " << name << " You're not promoted. Earn " << (3 - years_of_experience) << " more years of experience." << endl;
    return false;
  }
}

//@ derived class have to provide a constructor if base class exist a constructor
//@ make derived base public so that derived class can access public methods and data members of base class
class Developer : public Employee {
private:
  string programming_language;
  string favorite_ide;

public:
  Developer() : Employee(), programming_language("NA"), favorite_ide("NA"){};
  Developer(int id, int age, int years_of_experience, string company, string name, string programming_language, string favorite_ide);

  string getProgrammingLanguage() { return programming_language; }                                          // accessor
  void setProgrammingLanguage(string programming_language) { programming_language = programming_language; } // mutator
  void fixBug();                                                                                            // Facilitators
  void favoriteIDE();
};
Developer::Developer(int id, int age, int years_of_experience, string company, string name, string programming_language, string favorite_ide)
    : Employee(id, age, years_of_experience, company, name), programming_language(programming_language), favorite_ide(favorite_ide){};
    
void Developer::fixBug() { cout << getName() << " is fixing a bug using " << programming_language << "." << endl; }
/*
  !Member of base class -> 'name' is protected so we can access it directly
  !if it is private then we can not access it
*/
void Developer::favoriteIDE() { cout << name << "'s favorite IDE is " << favorite_ide << "." << endl; }

class Teacher : public Employee {
public:
  string subject;
  Teacher() : Employee(), subject("NA"){};
  Teacher(int id, int age, int years_of_experience, string company, string name, string subject)
      : Employee(id, age, years_of_experience, company, name), subject(subject){};

  void teach() {
    cout << name << " is teaching " << subject << endl;
  }
};

int main() {
  Employee Rishi(1, 23, 1, "NASA", "Rishi Roy");
  Employee Sakhshi(2, 28, 4, "GOOGLE", "Sakhshi Chakraborty");

  Developer Sumona(5, 23, 4, "WIPRO", "Sumona Saha", "Python", "Atom");
  Developer Pranay(3, 23, 2, "MICROSOFT", "Pranay Dutta", "C++", "Visual Studio Code");

  Teacher Ravi(4, 35, 8, "TECHNO INDIA", "Ravi Kumar", "Computer Science");

  Ravi.teach();
  // Sumona.favoriteIDE();
  // Pranay.favoriteIDE();
  // Pranay.askForPromotion();

  return 0;
}