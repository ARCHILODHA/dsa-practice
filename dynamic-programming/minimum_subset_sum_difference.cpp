// Minimum Subset Sum Difference
// Approach: Dynamic Programming

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDifference(vector<int>& arr) {
        int n = arr.size();

        int total = accumulate(arr.begin(), arr.end(), 0);

        vector<bool> dp(total + 1, false);

        dp[0] = true;

        for (int num : arr) {
            for (int j = total; j >= num; j--) {
                dp[j] = dp[j] || dp[j - num];
            }
        }

        int ans = INT_MAX;

        for (int s1 = 0; s1 <= total / 2; s1++) {
            if (dp[s1]) {
                ans = min(ans, total - 2 * s1);
            }
        }

        return ans;
    }
};
