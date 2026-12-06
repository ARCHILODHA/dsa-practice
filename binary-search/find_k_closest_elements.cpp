#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(
        vector<int>& arr, int k, int x
    ) {
        int low = 0;
        int high = arr.size() - k;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (x - arr[mid] > arr[mid + k] - x)
                low = mid + 1;
            else
                high = mid;
        }

        return vector<int>(
            arr.begin() + low,
            arr.begin() + low + k
        );
    }
};

int main() {
    Solution obj;

    vector<int> arr = {1, 2, 3, 4, 5};

    vector<int> ans =
        obj.findClosestElements(arr, 4, 3);

    for (int x : ans)
        cout << x << " ";

    return 0;
}
