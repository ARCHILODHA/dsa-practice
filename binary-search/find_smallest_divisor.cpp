#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(
        vector<int>& nums,
        int threshold,
        int divisor
    ) {
        long long sum = 0;

        for (int num : nums) {
            sum += (num + divisor - 1) / divisor;
        }

        return sum <= threshold;
    }

    int smallestDivisor(
        vector<int>& nums,
        int threshold
    ) {
        int low = 1;
        int high =
            *max_element(nums.begin(), nums.end());

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isValid(nums, threshold, mid))
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 5, 9};

    cout << obj.smallestDivisor(nums, 6);

    return 0;
}
