#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode *children[27];  // 26 for letters 'a' to 'z' and 1 for '/'
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;
        for (int i = 0; i < 27; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
private:
    TrieNode *root;

public:
    Trie() { root = new TrieNode(); }

    void insert(const string &word) {
        TrieNode *node = root;
        for (char c : word) {
            int index;
            if (c == '/') {
                index = 26;  // Treat '/' as the 27th position
            } else {
                index = c - 'a';
            }
            if (!node->children[index]) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isEndOfWord = true;
    }

    bool search(const string &word) {
        TrieNode *node = root;
        for (char c : word) {
            int index;
            if (c == '/') {
                index = 26;
            } else {
                index = c - 'a';
            }
            if (!node->children[index]) return false;
            node = node->children[index];
        }
        return node->isEndOfWord;
    }
};

class Solution {
public:
    vector<string> removeSubfolders(vector<string> &folder) {
        Trie T;
        vector<string> ans;
        for (string &s : folder) T.insert(s);
        for (string &s : folder) {
            string subSt = "";
            for (int i = s.length() - 1; i >= 0; i--) {
                if (s[i] == '/') {
                    subSt = s.substr(0, i);
                    if (T.search(subSt)) break;
                }
            }
            if (subSt.length() < 2) ans.push_back(s);
        }
        return ans;
    }
};

void runTestCase(vector<string> &folderPaths) {
    Solution solution;
    vector<string> result = solution.removeSubfolders(folderPaths);
    for (const string &path : result) {
        cout << path << endl;
    }
    cout << "--------------------------" << endl;  // Divider for readability
}

int main() {
    vector<vector<string>> testCases = {
        {"/a", "/a/b", "/c/d", "/c/d/e", "/c/f"},
        {"/a", "/a/b/c", "/a/b/d"},
        {"/a/b/c", "/a/b/ca", "/a/b/d"},
        {"/ad", "/ad/af", "/aa"}
    };

    for (int i = 0; i < testCases.size(); ++i) {
        cout << "Test Case " << i + 1 << ":" << endl;
        runTestCase(testCases[i]);
    }

    return 0;
}
