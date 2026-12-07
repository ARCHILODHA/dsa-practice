// Longest ZigZag Path in Binary Tree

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
    int ans = 0;

    void dfs(TreeNode* root, int left, int right) {
        if (!root) return;

        ans = max(ans, max(left, right));

        dfs(root->left, right + 1, 0);

        dfs(root->right, 0, left + 1);
    }

    int longestZigZag(TreeNode* root) {
        ans = 0;

        dfs(root, 0, 0);

        return ans;
    }
};
