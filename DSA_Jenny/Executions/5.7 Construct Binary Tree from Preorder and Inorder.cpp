#include <iostream>
#include <vector>
using namespace std;

struct TreeNode
{
  /*To understand more run the check how function*/
  int val;
  struct TreeNode *left, *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}                                  // default constructor
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}                             // if value passed to constructor
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {} // if linked passed to constructor
};
void checkHow()
{
  TreeNode *L = new TreeNode(11);
  TreeNode *R = new TreeNode(22);

  TreeNode *T = new TreeNode(2, L, R);
  cout << "Root: " << T->val << endl;
  cout << "Left: " << T->left->val << endl;
  cout << "Right: " << T->right->val << endl;
}
class Tree
{
  public:
  TreeNode *constructTree(TreeNode *preOrdered, TreeNode *inOrdered) {
    TreeNode *root;
    if (preOrdered == NULL || inOrdered == NULL) {
      return NULL;
    }


    return root;
  }

};
int main()
{
  checkHow();
  return 0;
}