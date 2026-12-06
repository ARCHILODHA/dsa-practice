#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canSplit(
        vector<int>& nums,
        int k,
        long long maximumSum
    ) {
        int parts = 1;
        long long currentSum = 0;

        for (int num : nums) {
            if (currentSum + num > maximumSum) {
                parts++;
                currentSum = num;
            }
            else {
                currentSum += num;
            }
        }

        return parts <= k;
    }

    long long splitArray(vector<int>& nums, int k) {
        long long low =
            *max_element(nums.begin(), nums.end());

        long long high =
            accumulate(nums.begin(), nums.end(), 0LL);

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (canSplit(nums, k, mid))
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {7, 2, 5, 10, 8};

    cout << obj.splitArray(nums, 2);

    return 0;
}
