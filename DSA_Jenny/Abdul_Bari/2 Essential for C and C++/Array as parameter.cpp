#include <iostream>
#include <vector>
using namespace std;

int *createArray(int size) {
  int *p = (int *)malloc(sizeof(int) * size);
  for (int i = 0; i < size; i++) {
    cin >> p[i];
  }
  return p;
}
int main() {
  int *arr;
  int b[] = {1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
  arr = createArray(5);
  for (int i = 0; i < 5; i++) {
    cout << arr[i] << " ";
  }

  for (int x : b) {
    cout << x << " ";
  }

  return 0;
}