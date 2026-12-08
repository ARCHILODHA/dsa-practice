// Minimum Path Sum with Obstacles
// Approach: Grid DP

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        const int INF = 1e9;

        vector<vector<int>> dp(m, vector<int>(n, INF));

        if (grid[0][0] == -1)
            return -1;

        dp[0][0] = grid[0][0];

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == -1)
                    continue;

                if (i > 0 && dp[i - 1][j] != INF) {
                    dp[i][j] = min(dp[i][j],
                                   dp[i - 1][j] + grid[i][j]);
                }

                if (j > 0 && dp[i][j - 1] != INF) {
                    dp[i][j] = min(dp[i][j],
                                   dp[i][j - 1] + grid[i][j]);
                }
            }
        }

        return dp[m - 1][n - 1] == INF
                   ? -1
                   : dp[m - 1][n - 1];
    }
};
