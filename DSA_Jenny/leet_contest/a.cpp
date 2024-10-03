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

typedef struct ListNode {
  int val;
  ListNode *next;
  ListNode(int val) : val(val), next(nullptr) {};
  ListNode(int val, ListNode *next) : val(val), next(next) {};
} L;
typedef struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
} T;
class Solution {
public:
  long long maxEnergyBoost(vector<int> &energyDrinkA, vector<int> &energyDrinkB) {
    long long ans = 0;
    int n = energyDrinkA.size();

    long long maxBoost = 0;
    char curDrink = ' ';
    for (int i = 0; i < n - 1; i++) {
      int A = energyDrinkA[i] + energyDrinkA[i + 1];
      int B = energyDrinkB[i] + energyDrinkB[i + 1];

      if (A > B) {
        if (curDrink != 'A' && curDrink != ' ') {
          curDrink = 'A';
          break;
        } else {
          curDrink = 'A';
        }
      } else if (B > A) {
        if (curDrink != 'B' && curDrink != ' ') {
          curDrink = 'B';
          break;
        } else {
          curDrink = 'B';
        }
      } else {
        curDrink = 'A';
      }

      if (curDrink == 'A') {
        maxBoost += energyDrinkA[i];
      } else {
        maxBoost += energyDrinkB[i];
      }
    }

    if (curDrink == 'A') maxBoost += energyDrinkA[n-1];
    if (curDrink == 'B') maxBoost += energyDrinkB[n-1];
    return maxBoost;
  }
};

int main() {
  vector<int> energyDrinkA = {4, 1, 1};
  vector<int> energyDrinkB = {1, 1, 3};
  Solution sol;
  cout << sol.maxEnergyBoost(energyDrinkA, energyDrinkB);
  return 0;
}