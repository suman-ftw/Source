#include <iostream>
#include <stack>
#include <string>

using namespace std;

// TreeNode structure for the expression tree
struct TreeNode {
    string value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(string val) : value(val), left(nullptr), right(nullptr) {}
};

// Function to check if a character is an operator
bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

// Function to build the expression tree from the postfix expression
TreeNode* constructExpressionTree(const string& postfix) {
    stack<TreeNode*> st;

    for (char c : postfix) {
        if (!isOperator(c)) {
            // If the character is an operand, create a TreeNode for it and push it onto the stack
            st.push(new TreeNode(string(1, c)));
        } else {
            // If the character is an operator, pop two operands from the stack
            TreeNode* rightOperand = st.top();
            st.pop();
            TreeNode* leftOperand = st.top();
            st.pop();

            // Create a TreeNode for the operator and link the operands
            TreeNode* operatorNode = new TreeNode(string(1, c));
            operatorNode->left = leftOperand;
            operatorNode->right = rightOperand;

            // Push the operator node back onto the stack
            st.push(operatorNode);
        }
    }

    // The result will be at the top of the stack
    return st.top();
}

// Function to traverse and print the expression tree in postfix order
void printPostfix(TreeNode* root) {
    if (root) {
        printPostfix(root->left);
        printPostfix(root->right);
        cout << root->value << " ";
    }
}

int main() {
    string postfix = "ab+cde+**";
    TreeNode* root = constructExpressionTree(postfix);
    
    cout << "Postfix expression from the constructed tree: ";
    printPostfix(root);

    return 0;
}
