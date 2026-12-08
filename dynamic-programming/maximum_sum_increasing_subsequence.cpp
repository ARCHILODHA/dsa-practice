// Maximum Sum Increasing Subsequence
// Approach: Dynamic Programming

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumIS(vector<int>& arr) {
        int n = arr.size();

        vector<int> dp(n);

        for (int i = 0; i < n; i++) {
            dp[i] = arr[i];
        }

        int ans = arr[0];

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (arr[i] > arr[j]) {
                    dp[i] = max(dp[i], dp[j] + arr[i]);
                }
            }

            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
