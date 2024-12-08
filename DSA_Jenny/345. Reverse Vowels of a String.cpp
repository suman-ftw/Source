#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;


class Solution {
public:
    string reverseVowels(string s) {
        string vowels = "aeiouAEIOU";
        unordered_set<char> se(begin(vowels), end(vowels));
        int l = 0, r = s.length()-1;
        while(l < r) {
            while(l < r) {
                if(se.count(s[l])) {
                    l++; break;
                }
                l++;
            }
            while(r > l) {
                if(se.count(s[r])){
                    r--; break;
                }
                r--;
            }
            swap(s[l], s[r]);
        }
        return s;
    }
};

int main()
{
    Solution s;
    string str = "IceCreAm";
    s.reverseVowels(str);
    return 0;
}