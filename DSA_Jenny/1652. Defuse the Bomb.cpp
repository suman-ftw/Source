#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  vector<int> decrypt(vector<int>& code, int k) {
    int n = code.size();
    vector<int> decode(n, 0);  // Initialize the decode vector with size n

    for (int i = 0; i < n; i++) {
      int sum = 0;
      int count = abs(k);

      if (k > 0) {  // Go Right
        for (int j = 1; j <= count; j++) {
          sum += code[(i + j) % n];
        }
      } else if (k < 0) {  // Go Left
        for (int j = 1; j <= count; j++) {
          sum += code[(i - j + n) % n];
        }
      }
      decode[i] = sum; 
    }
    return decode;
  }
};
void move_to_left(vector<int>& nums) {
  int n = nums.size();  // 3
  for (int i = 0; i < n; i++) {
    int j = 0, count = 2;
    int sum = 0;


    // (i - j + n) % n 
    // 0 - 0 + 3 % 3 = 0    
    // 0 - 1 + 3 % 3 = 2
    // 0 - 2 + 3 % 3 = 1

    while (count--) {
      sum += nums[(i - j + n) % n];
      j++;
    }
    cout << sum << endl;
  }
}

int main() {
  Solution s;
  // vector<int> code = {10, 5, 7, 7, 3, 2, 10, 3, 6, 9, 1, 6};
  // //   18,28,28,22,22,22,22,21,29,19,19,26
  // int k = -4;
  // //   22,26,22,28,29,22,19,22,18,21,28,19
  // vector<int> res = s.decrypt(code, k);
  // for (int x : res) cout << x << " ";
  vector<int> nums = {5,4,3};
  move_to_left(nums);
  return 0;

}

