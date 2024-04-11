#include <iostream>
#include <vector>

int main()
{
  int number = 123456;
  // Vector to store digits
  std::vector<int> digits;
  // Extract digits and store them in the vector
  while (number > 0)
  {
    int digit = number % 10; // Get the last digit

    // # 100 % 10 = 0 ,  121 % 10 = 1 //remainder digit
    digits.push_back(digit);
    number /= 10; // # Remove the last digit
  }

  // Print digits in the original order
  for (int i = digits.size() - 1; i >= 0; --i)
  {
    std::cout << digits[i] << std::endl;
  }

  // Given variable
  int number = -223;
  // Extract the sign
  int sign = (number < 0) ? -1 : 1;
  // Make the number positive for digit extraction
  number = abs(number);
  // Extract and print each digit
  while (number > 0)
  {
    int digit = number % 10; // Get the last digit
    std::cout << digit << std::endl;
    number /= 10; // Remove the last digit
  }
  // If the original number was negative, print the minus sign
  if (sign == -1)
    std::cout << "-" << std::endl;
  return 0;
}
