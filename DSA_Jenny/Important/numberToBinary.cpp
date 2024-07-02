#include <bitset>
#include <iostream>
#include <string>
using namespace std;
string toBinary(int n) {
  string result;
  while (n > 0) {
    // cout << result << " " <<  n << endl;
    result = (n % 2 == 0 ? "0" : "1") + result;
    n /= 2;
  }
  return result.empty() ? "0" : result;
}

void printBinary(int n) {
  for (int i = 31; i >= 0; i--) {
    cout << ((n >> i) & 1);
  }
  cout << endl;
}

int main() {
  int num = 10;
  // cout << "Binary representation of " << num << " is: ";
  // printBinary(num);

  // bitset<32> binary(num);
  // cout << "Binary representation of " << num << " is: " << binary << endl;

  // string binary = toBinary(5);
  // cout << "Binary representation of " << num << " is: " << binary << endl;

  return 0;
}
