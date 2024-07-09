#include <iostream>
#include <vector>
using namespace std;

template <class T>
class Arithmetic {
private:
  T a;
  T b;

public:
  Arithmetic() { a = b = 0; }
  Arithmetic(T x, T y) : a(x), b(y){};
  T add();
  T subtract();
};
template <class T>
T Arithmetic<T>::add() {
  T c = 0;
  c = a + b;
  return c;
}
template <class T>
T Arithmetic<T>::subtract() {
  T c = 0;
  c = a - b;
  return c;
}
int main() {
  Arithmetic<int> ar(5, 2);
  Arithmetic<float> ar2(3.5, 2.2);
  // addition
  cout << ar.add() << endl;
  cout << ar2.add() << endl;
  // subtraction
  cout << ar.subtract() << endl;
  cout << ar2.subtract() << endl;
  return 0;
}