#include <iostream>
#include <vector>
using namespace std;

//` Count sort ..............
class Count {
 public:
  void countSort(vector<int> &nums) {
    int n = nums.size();
    int minElement = 1e4 * 5 + 1;
    int maxElement = -1e4 * 5 + 1;
    bool foundNeg = 0;

    for (int i = 0; i < n; i++) {
      if (nums[i] < 0) foundNeg = 1;
      minElement = min(nums[i], minElement);
      maxElement = max(nums[i], maxElement);
    }

    int k = maxElement;
    if (foundNeg) k = maxElement + abs(minElement);  // normalizing

    vector<int> freq(k + 1, 0);  // we can set upperBound limit if K is very //
                                 // high. Causing Space to go over O(n^2)

    for (int i = 0; i < n; i++) {
      if (foundNeg)
        freq[nums[i] + abs(minElement)]++;
      else
        freq[nums[i]]++;
    }

    for (int i = 1; i < freq.size(); i++) {
      freq[i] = freq[i - 1] + freq[i];
    }

    vector<int> b(n, 0);
    for (int i = n - 1; i >= 0; i--) {
      if (foundNeg)
        b[--freq[nums[i] + abs(minElement)]] = nums[i];
      else
        b[--freq[nums[i]]] = nums[i];
    }

    for (int i = 0; i < n; i++) {
      nums[i] = b[i];
    }
  }
};
//` Bubble sort ..............
class Bubble {
 public:
  template <typename T>
  vector<T> BubbleSort(vector<T> &vec) {
    int n = vec.size();
    for (int i = 0; i < n - 1; i++) {
      bool swapped = false;
      for (int j = 0; j < n - i - 1; j++) {
        //* Each iteration largest element bubbles to the end */
        if (vec[j] > vec[j + 1]) {
          swap(vec[j], vec[j + 1]);
          swapped = true;
        }
      }
      // If no elements were swapped, then the array is sorted */
      if (!swapped) break;
    }
    return vec;
  }
};
//` Insertion sort ..............
class Insertion {
 public:
  template <typename T>
  vector<T> InsertionSort(vector<T> &vec) {
    int n = vec.size();
    // Consider [Left sublist as sorted & right as unsorted]
    for (int i = 1; i < n; i++) {
      T key = vec[i];
      int j = i - 1;  //* start searching from i - 1

      // [find perfect place for key in sorted sublist]
      while (j >= 0 && vec[j] > key) {
        vec[j + 1] = vec[j];  // Shifting element to the right
        j--;
      }
      vec[j + 1] = key;
    }
    return vec;
  }
};
//` Selection sort ..............
class Selection {
 public:
  template <typename T>
  vector<T> SelectionSort(vector<T> &vec) {
    int n = vec.size();
    for (int i = 0; i < n - 1; i++) {
      int minIdx = i;
      // Will find the index with the minimum value in each iteration
      for (int j = i + 1; j < n; j++) {
        if (vec[j] < vec[minIdx]) minIdx = j;
      }
      /*Swap with the element having min-index in each iteration*/
      if (minIdx != i) swap(vec[i], vec[minIdx]);
    }
    return vec;
  }
};
//` Quick sort ..............
class Quick {
 public:
  template <typename T>
  int partition(vector<T> &vec, int lb, int ub) {
    int pivot = vec[lb];
    int start = lb, end = ub;

    while (start < end) {
      while (vec[start] <= ub && vec[start] <= pivot) start++;
      while (vec[end] > pivot) end--;
      if (start < end) swap(vec[start], vec[end]);
    }
    swap(vec[lb], vec[end]);

    return end;
  }
  template <typename T>
  void quickSort(vector<T> &vec, int lb, int ub) {
    if (lb < ub) {
      int location = partition(vec, lb, ub);
      quickSort(vec, lb, location - 1);
      quickSort(vec, location + 1, ub);
    }
  }
};
//` Quick sort ..............
class Merge {
 public:
  template <typename T>
  void merge(vector<T> &vec, int l, int m, int r) {
    int i = lb, j = mid + 1, K = 0;
    vector<int> temp(lb + ub + 1);

    while (i <= mid && mid <= ub) {
      if (vec[i] <= vec[j]) {
        temp[K] = vec[i];
        K++, i++;
      } else {
        temp[K] = vec[j];
        K++, j++;
      }
    }
    while (i <= mid) temp[K++] = vec[i++];
    while (i <= mid) temp[K++] = vec[j++];

    for (int k = lb; k <= ub; k++) {
      vec[k] = temp[k];
    }
  }

  template <typename T>
  void mergeSort(vector<T> &vec, int lb, int ub) {
    if (lb < ub) mid = (lb + ub) / 2;
    mergeSort(vec, lb, mid);)
    mergeSort(vec, mid+1, ub);
    
    merge(vec, lb, mid, ub);
  }
};
int main() {
  Bubble B;
  Insertion I;
  Selection S;
  Count C;
  Quick Q;
  vector<int> nums = {-1, -5, -6, -2, 4, 1, 2,  3, 9,
                      12, 23, 20, 5,  7, 8, 12, 2};
  Q.quickSort(nums, 0, nums.size() - 1);
  for (auto x : nums) cout << x << " ";

  return 0;
}