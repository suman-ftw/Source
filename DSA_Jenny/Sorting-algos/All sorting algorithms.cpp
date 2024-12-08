#include <iostream>
#include <vector>
using namespace std;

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
int main() {
  Bubble B;
  Insertion I;
  Selection S;
  vector<int> temp = {4, 1, 2, 3, 9, 12, 23, 20, 5, 7, 8, 12, 2};
  S.SelectionSort(temp);
  for (auto x : temp) cout << x << endl;

  return 0;
}