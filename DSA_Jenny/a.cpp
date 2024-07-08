#include <iostream>
#include <vector>
#include <cctype>
#include <map>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  /*Enter code*/
};
int main() {
  // Solution s;
  string str = "HEllo, Hi, JEKy";
  // tolower(str);
  // int cnt = 0;

  // cout << cnt;
  // string z = str.substr(1, 4);
  // Ordered Map
    std::map<string, int> ordered_map;
    ordered_map["Three"] = 3;
    ordered_map["One"] = 1;
    ordered_map["Two"] = 2;
    vector<string> keys;
    if(ordered_map.find("One") != ordered_map.end())
      cout << "true" << endl;
    else 
      cout << "false" << endl;
    // cout << ordered_map.empty();
    
    
    // cout << ordered_map["ss"];
    // std::cout << "\nOrdered Map:" << std::endl;
    // for (const auto& pair : ordered_map) {
    //     std::cout << pair.first << ": " << pair.second << std::endl;
    // }
  return 0;
}

