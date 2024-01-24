#include <iostream>
#include <vector>
using namespace std;

class members {
  public:
    char grade;
    int roll;

    void printValues() {
      cout << "Grade is: " << this->grade<<endl;
      cout << "Roll is: " << this->roll<<endl; 
    }
} Rahul, Rick;
int main()
{
  Rahul.grade = 'A';
  Rahul.roll = 2;
  Rick.grade = 'D';
  Rick.roll = 5;

  Rick.printValues();
  return 0;
}