#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution(){};
  void sortColors(vector<int> &nums) {
    int n = nums.size();
    int zeroCnt = 0, oneCnt = 0, twoCnt = 0, lastIndex = 0;
    for (int i = 0; i < n; i++) {
      int num = nums[i];
      switch (num) {
      case 0:
        zeroCnt++;
        break;
      case 1:
        oneCnt++;
        break;
      case 2:
        twoCnt++;
        break;
      default:
        break;
      }
    }

    for (int i = 0; i < zeroCnt; i++) {
      nums[lastIndex] = 0; 
      lastIndex++;
    }
    for (int i = 0; i < oneCnt; i++) {
      nums[lastIndex] = 1; 
      lastIndex++;
    }
    for (int i = 0; i < twoCnt; i++) {
      nums[lastIndex] = 2;
      lastIndex++;
    }
  }
};
int main() {
  Solution s;
  vector<int> nums = {2, 0, 2, 1, 1, 0};
  s.sortColors(nums);
  for (int i = 0; i < nums.size(); i++) {
    cout << nums[i] << endl;
  }

  return 0;
}