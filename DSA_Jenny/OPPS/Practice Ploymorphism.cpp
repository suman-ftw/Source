#include <iostream>
#include <vector>
using namespace std;
class Patent {
  virtual void getEmpId() = 0;
  virtual void setEmpId(int number) = 0;
};

// if you override keyword that means if function signature of
// virtual function does not match that will give compile time error
class Employee : Patent {
private:
  string company;
  int age;
  int gst_no;

protected:
  string name;

public:
  Employee() : name("N/A"), age(0), company("N/A"), gst_no(0){}; // default constructor
  Employee(string name, int age, string company, int gst_no)
      : name(name), age(age), company(company), gst_no(gst_no){}; // parameterized constructor

  void details() {
    cout << name << " " << age << " " << company << " " << gst_no << endl;
  }
  void setEmpId(int gst_no) override {
    this->gst_no = gst_no;
  }
  void getEmpId() override {
    cout << name << "'s Employee id is: " << gst_no << endl;
  }
  //# when virtual function is invoked it checks for most derived version of function
  virtual void work() {
    cout << name << " is working." << endl;
  }
};

class Developer : public Employee {
private:
  string favPL;

public:
  Developer() : favPL("N/A"){};
  Developer(string name, int age, string company, int gst_no, string favPL)
      : Employee(name, age, company, gst_no), favPL(favPL){};
  void work() {
    cout << name << " is coding with " << favPL << endl;
  };
};

class Teacher : public Employee {
private:
  string subject;

public:
  Teacher() : subject("N/A"){};
  Teacher(string name, int age, string company, int gst_no, string subject)
      : Employee(name, age, company, gst_no), subject(subject){};
  void work() {
    cout << name << " is taking class of " << subject << endl;
  };
};
int main(void) {
  Employee Sima = Employee("Sima Saha", 21, "Apple", 2244);
  Developer Sana = Developer("Sana Roy", 20, "Microsoft", 2000, "Java");
  Teacher Rick = Teacher("Rick Dutta", 23, "Apple", 3200, "English");

  /* 
    ~ The common use of polymorphism is when a parent class reference
    ~ is used to refer a child class object
  */

  // Reference of child class to base class.
  Employee *emp4 = &Sana;
  Employee * emp5 = &Rick;

  // virtual function makes possible to access child methods
  emp5->work();
  emp4->work();
  return 0;
};