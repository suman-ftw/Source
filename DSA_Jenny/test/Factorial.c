#include <stdio.h>
int factorial(int x) {
  if (x == 0 || x == 1) // base case
    return 1;           
  return x * factorial(x - 1);
}
int main() {
  printf("%d", factorial(5));
  return 0;
}