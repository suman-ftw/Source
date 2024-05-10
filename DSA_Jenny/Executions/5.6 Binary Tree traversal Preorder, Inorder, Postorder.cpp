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
  void preOrder(TreeNode *root)
  {
    if (root == 0)
    {
      return;
    }
    printf("%d ", root->data);
    preOrder(root->left);
    preOrder(root->right);
  }

  void inOrder(TreeNode *root)
  {
    if (root == 0)
    {
      return;
    }
    inOrder(root->left);
    printf("%d ", root->data);
    inOrder(root->right);
  }

  void postorder(TreeNode *root)
  {
    if (root == 0)
    {
      return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
  }
};
int main()
{
  Tree T;
  TreeNode *root;
  root = T.create();
  printf("InOrder\n");
  T.inOrder(root);        // 7 5 8 4 10 1
  printf("\npreOrder\n");
  T.preOrder(root);       // 4 5 7 8 10 1
  printf("\npostOrder\n");
  T.postorder(root);      // 7 8 5 1 10 4

  /*
      4
   5   10
  7 8     1

  */

  return 0;
}