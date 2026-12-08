// Minimum Cost For Tickets
// Approach: Dynamic Programming

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();

        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {

            int j = i;

            while (j < n && days[j] < days[i] + 1)
                j++;

            int oneDay = costs[0] + dp[i + 1];

            j = i;

            while (j < n && days[j] < days[i] + 7)
                j++;

            int sevenDay = costs[1] + dp[j];

            j = i;

            while (j < n && days[j] < days[i] + 30)
                j++;

            int thirtyDay = costs[2] + dp[j];

            dp[i] = min({oneDay, sevenDay, thirtyDay});
        }

        return dp[0];
    }
};
