#include <iostream>
#include <vector>
using namespace std;

class NumArray {
private:
  vector<int> sum;

public:
  NumArray(vector<int> &nums) {
    int current = 0;
    sum.push_back(0);
    for (int i = 0; i < nums.size(); i++) {
      current = current + nums[i];
      sum.push_back(current);
    }
  }
  void display() {
    for (int x : sum) {
      cout << x << endl;
    }
  }

  int sumRange(int left, int right) {
    int rightSum = sum[right + 1];
    int leftSum = sum[left];
    cout << "Right sum: " << rightSum << endl;
    cout << "Left sum: " << leftSum << endl;
    return rightSum - leftSum;
    return 0;
  }
};
int main() {
  vector<int> nums = {2, 3, 6, 4, 9};
  NumArray *n = new NumArray(nums);
  n->display();
  int ans = n->sumRange(3, 4);
  return 0;
}