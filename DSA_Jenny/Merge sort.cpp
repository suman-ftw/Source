#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  void merge(vector<int>& arr, int l, int mid, int r) {
    int i = l, j = mid + 1, k = 0;
    vector<int> temp(r - l + 1);
    while (i <= mid && j <= r) {
      if (arr[i] <= arr[j]) temp[k++] = arr[i++];
      else  temp[k++] = arr[j++];
    }
    while (j <= r) temp[k++] = arr[j++];
    while (i <= mid) temp[k++] = arr[i++];
    for (int p = 0; p < temp.size(); ++p) arr[l + p] = temp[p];
  }
  void mergeSort(vector<int>& arr, int l, int r) {
    if (l < r) {
      int mid = (l + r) / 2;
      mergeSort(arr, l, mid);
      mergeSort(arr, mid + 1, r);
      merge(arr, l, mid, r);
    }
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}