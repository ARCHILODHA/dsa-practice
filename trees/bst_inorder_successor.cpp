// Inorder Successor in BST

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;

    TreeNode(int x) {
        val = x;
        left = right = NULL;
    }
};

class Solution {
public:
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        TreeNode* successor = NULL;

        while (root) {
            if (p->val < root->val) {
                successor = root;
                root = root->left;
            }
            else {
                root = root->right;
            }
        }

        return successor;
    }
};
