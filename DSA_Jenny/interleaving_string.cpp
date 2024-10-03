#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int N = s3.length();
        int n = s1.length();
        int m = s2.length();
        if(n + m != N) return false;
        int j = 0, k = 0, i = 0;
        for(i; i < N;) {
            if(s3[i] == s1[j]) j++, i++;
            if(s3[i] == s2[k]) k++, i++;
        }
        cout << j << k << endl;
        if(i == N && j == n && k == m) return true;
        return false;
    }
};
int main()
{
  Solution s;
  string s1, s2, s3;
  s1 = "aabcc";
  s2 = "dbbca";
  s3 = "aadbbcbcac";
  s.isInterleave(s1, s2, s3);
  return 0;
}