#include <bitset>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

//!prints bit values from _0 to given _n 
vector<string> generate_n_bit_numbers(int n) {
  vector<string> result;
  int total_numbers = 1 << n; // 2^n numbers

  for (int i = 0; i < total_numbers; ++i) {
    result.push_back(bitset<32>(i).to_string().substr(32 - n));
  }

  return result;
}

int main() {
  // int n = 1; // Change this value to generate n-bit numbers
  vector<string> numbers = generate_n_bit_numbers(3);
  for (const auto &num : numbers) {
    cout << num << endl;
  }

  return 0;
}
