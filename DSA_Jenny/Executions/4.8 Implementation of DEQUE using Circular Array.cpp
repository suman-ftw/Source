#include <iostream>
#include <vector>
using namespace std;
// #define N 5

// // Deletion and insertion is possible form Both ends
// class Deque
// {
// private:
//   int deque[N], f = -1, r = -1;

// public:
//   void enqueueFront(int x)
//   {
//     if (f == 0 && r == N - 1 || f == (r + 1))
//     {
//       printf("Deque is full!\n");
//     }
//     else if (f == -1 && r == -1)
//     {
//       f = r = 0;
//       deque[f] = x;
//     }
//     else if (f == 0)
//     {
//       f = N - 1;
//       deque[f] = x;
//     }
//     else
//     {
//       f--;
//       deque[f] = x;
//     }
//   }
//   void enqueueRear(int x)
//   {
//     if ((r + 1) % N == f)
//     {
//       printf("Deque is full!\n");
//     }
//     else if (f == -1 && r == -1)
//     {
//       f = r = 0;
//       deque[r] = x;
//     }
//     else if (r == N - 1)
//     {
//       r = 0;
//       deque[r] = x;
//     }
//     else
//     {
//       r++;
//       deque[r] = x;
//     }
//   }
// };
int a = 2;
int b = 2;
int main()
{
  if(a > b) {
    cout << "true" << endl;
  } else if (a < b) {
    cout << "false" << endl;
  }
  return 0;
}