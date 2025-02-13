#include <iostream>
#include <vector>
using namespace std;

class Trie;

class TrieNode {
 private:
  friend class Trie; // Only, friend can access this class

  bool isEndOfWord;
  vector<TrieNode *> children;
  TrieNode() {  // default constructor
    isEndOfWord = false;
    children = vector<TrieNode *>(26, nullptr);
  }
};

class Trie {
  TrieNode *root;

 public:
  Trie() { root = new TrieNode(); }

  void insert(string word) {
    TrieNode *crawler = root;
    for (char ch : word) {
      int i = ch - 'a';  // get the index of current char [a:0, b:1 ....... z:25]
      if (crawler->children[i] == nullptr) {
        crawler->children[i] = new TrieNode();
      }
      crawler = crawler->children[i];
    }
    crawler->isEndOfWord = true;
  }

  bool search(string word) {
    TrieNode *crawler = root;
    for (char ch : word) {
      int i = ch - 'a';  // get the index of current char [a:0, b:1 ....... z:25]
      if (!crawler->children[i]) return false;
      crawler = crawler->children[i];
    }
    if (crawler && crawler->isEndOfWord) return true;
    return false;
  }

  bool startsWith(string prefix) {
    TrieNode *crawler = root;
    for (char ch : prefix) {
      int i = ch - 'a';  // get the index of current char [a:0, b:1 ....... z:25]
      if (!crawler->children[i]) return false;
      crawler = crawler->children[i];
    }
    return true;
  }
};
int main() {
  Trie T;
  // ["Trie","insert","search","search","startsWith","insert","search"
  // [[],["apple"],["apple"],["app"],["app"],["app"],["app"]
  // [null,null,true,false,true,null,true]
  T.insert("apple");
  cout << T.search("apple") << " ";
  cout << T.search("app") << " ";
  cout << T.startsWith("app") << " ";
  T.insert("app");
  cout << T.search("app");
  return 0;
}