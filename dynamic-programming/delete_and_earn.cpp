// Delete and Earn
// Approach: Dynamic Programming

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> points(maxi + 1, 0);

        for (int num : nums) {
            points[num] += num;
        }

        int prev2 = 0;
        int prev1 = 0;

        for (int i = 1; i <= maxi; i++) {
            int curr = max(
                prev1,
                prev2 + points[i]
            );

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};
