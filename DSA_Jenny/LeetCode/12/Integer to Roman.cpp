#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

class solution {
public:
  string answer(int num){
    string answer = "best";    
    if(answer.find('s') == string::npos) {
      cout << "yes" << endl;
    }
    int x = 3;
    int y = pow(x, 3);
    cout << y << endl;
    // cout << answer.find('x') << endl;
    // int lDig = num % 10;
    // int lp_dig = (num % 100) / 10;

    // cout << lDig << " " << lp_dig << endl;



    return answer;
  };
};
int main()
{
  string answer;
  solution s;
  int num = 101;
  answer = s.answer(num);
  cout << answer << endl;
  return 0;
}