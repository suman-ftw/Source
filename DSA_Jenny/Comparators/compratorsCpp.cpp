#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Function pointer
bool functionPointer(int a, int b) {
  return a > b; // Descending order
}

// Function object(functor)
class Functor {
public:
  bool operator()(int a, int b) {
    return a > b; // Descending order
  };
};
int main() {
  // Lambda expression function //! lambda expression return type must be auto
  auto myLambda = [](int a, int b) { // [] <- capture clause
    return a > b;                    // Ascending order
  };
  vector<int> numbers = {2, 2, 9, 3, 3, 6, 1, 5};
  sort(begin(numbers), end(numbers), functionPointer);
  for (int num : numbers) {
    cout << num << " ";
  }
  cout << endl;

  return 0;
}