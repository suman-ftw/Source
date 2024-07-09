#include <iostream>
#include <vector>
using namespace std;

bool isLeapYear(int year) {
  return year % 4 == 0;
}
int main() {
  cout << isLeapYear(2002);
  return 0;
}