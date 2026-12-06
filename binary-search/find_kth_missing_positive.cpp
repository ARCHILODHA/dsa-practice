#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size();

        while (low < high) {
            int mid = low + (high - low) / 2;

            int missing = arr[mid] - (mid + 1);

            if (missing < k)
                low = mid + 1;
            else
                high = mid;
        }

        return low + k;
    }
};

int main() {
    Solution obj;

    vector<int> arr = {2, 3, 4, 7, 11};

    cout << obj.findKthPositive(arr, 5);

    return 0;
}
