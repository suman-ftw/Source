// #include <bits/stdc++.h>
#include <iostream>
#include <unordered_map>
#include <utility>
#include <vector>


using namespace std;

// custom hash function for std::pair
struct pair_hash {
  template <class T1, class T2> 
  size_t operator()(const pair<T1, T2> &p) const {
    auto hash1 = hash<T1>()(p.first);
    auto hash2 = hash<T2>()(p.second);
    return hash1 ^ hash2; // Combine hashes
  }
};
int main() {
  unordered_map<pair<int, int>, int, pair_hash> mp; //cust
  return 0;
}