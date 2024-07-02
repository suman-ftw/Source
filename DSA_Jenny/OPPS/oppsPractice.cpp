#include <iostream>
#include <vector>
using namespace std;

class Student {
private:
  string FirstName;
  string LastName;
  int Age;
  int RollNo;
  bool FeeStatus;

public:
  // Default constructor
  Student() {
    FirstName = "Unknown";
    LastName = "Unknown";
    RollNo = 0;
    Age = 0;
    FeeStatus = false;
  }
  Student(string firstName, string lastName, int rno, int age, bool fee = false) { // object constructor
    FirstName = firstName;
    LastName = lastName;
    RollNo = rno;
    Age = age;
    FeeStatus = fee;
  }
  void setRollNo(int RollNo);
  string getFullName() const { return FirstName + " " + LastName; }
  void setFullName(string firstName, string lastName) {
    FirstName = firstName;
    LastName = lastName;
  }
  void displayInfo() {
    printf("Student: %s %s age %d, and roll %d: fee paid? = %d\n", FirstName, LastName, Age, RollNo, FeeStatus);
  }
  void setFeePaid(bool feeStatus) {
    FeeStatus = feeStatus;
  }
  void setAge(int age) {
    Age = age;
  }
  bool isFeePaid() {
    return FeeStatus;
  }
};
void Student::setRollNo(int rollNo) {
  RollNo = rollNo;
};
int main() {
  Student s1;
  cout << s1.getFullName() << endl;
  s1.setFullName("Rick", "Dutta");
  cout << s1.getFullName() << endl;
  return 0;
}