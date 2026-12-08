// Count Subsets with Given Sum
// Approach: 1D Dynamic Programming

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int perfectSum(vector<int>& arr, int target) {
        int n = arr.size();

        const int MOD = 1e9 + 7;

        vector<int> dp(target + 1, 0);

        dp[0] = 1;

        for (int num : arr) {
            for (int j = target; j >= num; j--) {
                dp[j] = (dp[j] + dp[j - num]) % MOD;
            }
        }

        return dp[target];
    }
};
