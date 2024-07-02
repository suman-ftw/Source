#include <iostream>
#include <vector>
using namespace std;


// * not solved *//

class solution {
public:
     int maximumNumberOfStringPairs(vector<string>& words) {
        int count = 0, x;
        if (words.size() < 2)
            return count;
        for (int i = 0; i < words.size() - 1; i++) {
            x = -1;
            for (int j = i + 1; j < words.size(); j++) {
                x = words[i][0] ^ words[j][0] ^ words[i][1] ^ words[j][1];
                cout << x << " ";
                if (x == 0) {
                    count++;
                  cout << words[i] << words[j] << " ";
                }
            }
        }
        return count;
    }
};
int main()
{
  solution s;
  vector<string> words = {"qf","ke","rh","bl"};
  int a = 'b' ^ 'l';
  cout << a << endl;
  // cout << s.maximumNumberOfStringPairs(words);
  return 0;
}