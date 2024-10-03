#include <iostream>
#include <vector>
using namespace std;

class TrieNode {
public:
  bool isEnd;
  int count;
  TrieNode *children[26];

  TrieNode() {
    isEnd = false;
    count = 0;
    for (int i = 0; i < 26; i++) {
      children[i] = nullptr;
    }
  }
};

class Trie {
private:
  TrieNode *root;
  int charToIndex(char c) {
    return c - 'a'; // Converts 'a' to 0, 'b' to 1, ..., 'z' to 25
  }

public:
  Trie() {
    root = new TrieNode();
  }

  void insert(const string &word) {
    TrieNode *node = root;
    for (char c : word) {
      int index = charToIndex(c);
      if (!node->children[index]) {
        node->children[index] = new TrieNode();
      }
      node = node->children[index];
      node->count += 1;
    }
    node->isEnd = true;
  }

  bool search(const string &word) {
    TrieNode *node = root;
    for (char c : word) {
      int index = charToIndex(c);
      if (!node->children[index]) {
        return false;
      }
      node = node->children[index];
    }
    return node->isEnd;
  }
  int prefixSum(const string &prefix) {
    TrieNode *node = root;
    int sum = 0;
    for (char c : prefix) {
      int index = charToIndex(c);
      if (!node->children[index]) {
        return sum;
      }
      node = node->children[index];
      sum += node->count;
    }
    return sum;
  }

  bool startsWith(const string &prefix) {
    TrieNode *node = root;
    for (char c : prefix) {
      int index = charToIndex(c);
      if (!node->children[index]) {
        return false;
      }
      node = node->children[index];
    }
    return true;
  }
};

class Solution {
public:
  vector<int> sumPrefixScores(vector<string> &words) {
    Trie T;
    vector<int> ans;
    for (string word : words)
      T.insert(word);
    for (string word : words) {
      int count = T.prefixSum(word);
      ans.push_back(count);
    }
    return ans;
  }
};
int main() {
  Solution s;
  vector<string> words = {"abc", "ab", "bc", "b"};
  // ["abcd"]
  vector<int> ans = s.sumPrefixScores(words);
  for(int x: ans) cout << x  << " ";
  return 0;
}