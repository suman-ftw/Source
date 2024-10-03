#include <algorithm>
#include <cctype>
#include <functional>
#include <iostream>
#include <map> //default map is ordred
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;
#define ll long long

// Definition for a binary tree node.
typedef struct ListNode {
  int val;
  ListNode *next;
  ListNode(int val) : val(val), next(nullptr){};
  ListNode(int val, ListNode *next) : val(val), next(next){};
} L;
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class FizzBuzz {
private:
  int n;

public:
  FizzBuzz(int n) {
    this->n = n;
  }

  // printFizz() outputs "fizz".
  void fizz(function<void()> printFizz) {
  }

  // printBuzz() outputs "buzz".
  void buzz(function<void()> printBuzz) {
  }

  // printFizzBuzz() outputs "fizzbuzz".
  void fizzbuzz(function<void()> printFizzBuzz) {
  }

  // printNumber(x) outputs "x", where x is an integer.
  void number(function<void(int)> printNumber) {
  }
};
void fizz(std::function<void()> printFizz) {
  // Call the passed function
  printFizz();
}
int main() {
  FizzBuzz f(15);
  vector<int> numbers = {1, 2, 3, 4, 5};

  auto lambda = []() { std::cout << "Fizz" << std::endl; };
  fizz(lambda); // Pass a lambda that prints "Fizz"


  return 0;
}
