#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    stack<int> stack1, stack2;

    // Pushing elements into the stacks
    for (int i = 1; i <= 5; ++i) {
        stack1.push(i);
    }
    for (int j = 13; j < 15; j++)
    {
        stack2.push(j);
    }
    
    // Swapping the contents of the stacks
    stack1.swap(stack2);
    cout << "Stack2 size: "<< stack2.size() << endl;

    // Displaying the contents of the stacks after swapping
    while (!stack1.empty()) {
        cout << stack1.top() << " ";
        stack1.pop();
    }
    cout << endl;

    while (!stack2.empty()) {
        cout << stack2.top() << " ";
        stack2.pop();
    }
    cout << endl;

    return 0;
}
