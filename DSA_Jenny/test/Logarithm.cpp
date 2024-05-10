#include <iostream>
#include <cmath>
using namespace std;

bool hasDecimal(double num)
{
  return num != trunc(num); // truncates after the decimal point
}

int main()
{
  double x = 6.0;
  double base = 2.0;
  double result = log(x) / log(base);

  // cout << "The base " << base << " logarithm of " << x << " is: " << result << endl;

  cout << hasDecimal(3) << endl;

  return 0;
}
