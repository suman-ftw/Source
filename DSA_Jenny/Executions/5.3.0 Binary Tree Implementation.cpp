#include <iostream>
#include <vector>
using namespace std;

struct TreeNode
{
  int data;
  TreeNode *left, *right;
};
class Tree
{
public:
  TreeNode *create()
  {
    int x;
    TreeNode *newNode = new TreeNode;
    cout << "Enter data or (-1 for no node): ";
    cin >> x;
    if (x == -1)
    {
      return 0;
    }
    newNode->data = x;
    cout << "Enter left node of " << x << endl;
    newNode->left = create();

    cout << "Enter right node of " << x << endl;
    newNode->right = create();
    return newNode;
  }
};
int main()
{
  Tree T;
  TreeNode *root;
  root = T.create();

  cout <<  "root->left->right->data: " << root->left->right->data << endl;
  return 0;
}