#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countLessEqual(
        vector<vector<int>>& matrix,
        int value
    ) {
        int count = 0;

        for (auto& row : matrix) {
            count += upper_bound(
                row.begin(),
                row.end(),
                value
            ) - row.begin();
        }

        return count;
    }

    int findMedian(vector<vector<int>>& matrix) {
        int low = INT_MAX;
        int high = INT_MIN;

        int rows = matrix.size();
        int cols = matrix[0].size();

        for (auto& row : matrix) {
            low = min(low, row.front());
            high = max(high, row.back());
        }

        int required = (rows * cols + 1) / 2;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (countLessEqual(matrix, mid) < required)
                low = mid + 1;
            else
                high = mid;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<vector<int>> matrix = {
        {1, 3, 5},
        {2, 6, 9},
        {3, 6, 9}
    };

    cout << "Median: "
         << obj.findMedian(matrix);

    return 0;
}
