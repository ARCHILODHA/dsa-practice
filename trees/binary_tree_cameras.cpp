// Binary Tree Cameras
// Approach: Greedy + DFS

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
    int cameras = 0;

    // 0 = Not Covered
    // 1 = Has Camera
    // 2 = Covered

    int dfs(TreeNode* root) {
        if (!root) return 2;

        int left = dfs(root->left);
        int right = dfs(root->right);

        if (left == 0 || right == 0) {
            cameras++;
            return 1;
        }

        if (left == 1 || right == 1)
            return 2;

        return 0;
    }

    int minCameraCover(TreeNode* root) {
        cameras = 0;

        if (dfs(root) == 0)
            cameras++;

        return cameras;
    }
};
