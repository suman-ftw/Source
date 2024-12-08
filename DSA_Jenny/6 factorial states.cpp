#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
  // Initialize the digits
  std::vector<int> digits = {1, 2, 3, 4, 5, 0};

  // Sort the digits (important for std::next_permutation to work correctly)
  std::sort(digits.begin(), digits.end());

  // Vector to store all permutations as strings
  std::vector<std::string> permutations;

  do {
    // Convert the current permutation to a string
    std::string perm = "";
    for (int digit : digits) {
      perm += std::to_string(digit);
    }
    // Store the string in the vector
    permutations.push_back(perm);
  } while (std::next_permutation(digits.begin(), digits.end()));

  // Print all permutations
  for (const std::string &perm : permutations) {
    std::cout << perm << std::endl;
  }

  // Print the total count of permutations
  std::cout << "Total permutations: " << permutations.size() << std::endl;

  return 0;
}
