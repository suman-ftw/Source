#include <iostream>
#include <vector>
#include <string>
using namespace std;


// Not completed yet >>>>>>>>>>> 😞

class solution
{
public:
  int strStr(string haystack, string needle)
  {
    int ans = -1;
    const char *h = haystack.c_str(); // First address of
    const char *n = needle.c_str();

    for (int i = 0; i < needle.size(); i++)
    {
      if (needle[i] == *h)
      {
        
      }
      
      
    }

    return ans;
  }
};
int main()
{
  // !const char *ptr = haystack.c_str();   // To maintain immutability const is used
  solution s;
  string haystack = "sadbutsad", needle = "sad";
  int ans = s.strStr(haystack, needle);
  cout << ans << endl;
  return 0;
}