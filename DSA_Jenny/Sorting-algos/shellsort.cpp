#include <iostream>
#include <vector>
using namespace std;

class Sequence {
 public:
  vector<int> hibradGapps(int n) {
    vector<int> gaps;
    for (int k = 0; (1 << k) - 1 <= n; k++) {
      gaps.push_back((1 << k) - 1);
    }
    return gaps;
  }
};

void shellsort(vector<int> &vec) {
  int n = vec.size();
  Sequence seq;

  vector<int> gaps = seq.hibradGapps(n);
  for (int g = gaps.size() - 1; g >= 0; g--) {
    int gap = gaps[g];

    for (int j = gap; j < n; j++) {
      for (int i = j - gap; i >= 0; i -= gap) {
        if (vec[i] > vec[i + gap]) {
          swap(vec[i], vec[i + gap]);
        } else {
          break;
        }
      }
    }
  }
}

int main() { 
  vector<int> vec = {1, 11, 2, 13, 5, 6, 7};
  shellsort(vec);
  for (int i = 0; i < vec.size(); i++) {
    cout << vec[i] << " ";
  }
  
  return 0; 
}