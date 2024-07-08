#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  vector<int> nodesBetweenCriticalPoints(ListNode *head) {
    ListNode *prevNode = head;
    ListNode *curNode = head->next;
    ListNode *nextNode = curNode->next;
    if (!nextNode)
      return vector<int>{-1, -1}; // edge case
    int minDistance = INT_MAX;
    int maxDistance = -1;
    int first_crit_node = -1;
    int last_crit_node = 0;
    int idx = 0;
    int dist = 0;

    while (nextNode) {
      if (prevNode->val < curNode->val && nextNode->val < curNode->val       // local maxima
          || prevNode->val > curNode->val && nextNode->val > curNode->val) { // local minima
          minDistance = min(minDistance, dist);
          dist = 0;
          last_crit_node = idx;
        if (first_crit_node == -1) {
          minDistance = INT_MAX;
          first_crit_node = idx;
        }
      }
      idx++;
      dist++;
      prevNode = curNode;
      curNode = nextNode;
      nextNode = nextNode->next;
    }
    int range = pow(10, 5);
    maxDistance = last_crit_node - first_crit_node;

    if (minDistance > range || maxDistance < 0)
      return vector<int>{-1, -1};
    return vector<int>{minDistance, maxDistance};
  }
};
int main() {
  Solution s;
  // [1,3,2,2,3,2,2,2,7]
  ListNode *head = new ListNode(1);
  head->next = new ListNode(3);
  head->next->next = new ListNode(2);
  head->next->next->next = new ListNode(2);
  head->next->next->next->next = new ListNode(3);
  head->next->next->next->next->next = new ListNode(2);
  head->next->next->next->next->next->next = new ListNode(2);
  head->next->next->next->next->next->next->next = new ListNode(7);
  vector<int> ans;
  // while (head)
  // {
  //   cout << head->val << " ";
  //   head = head->next;
  // }

  ans = s.nodesBetweenCriticalPoints(head);
  for (int x : ans) {
    cout << x << " ";
  }
  return 0;
}