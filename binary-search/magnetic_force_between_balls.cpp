#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlace(
        vector<int>& position,
        int m,
        int distance
    ) {
        int count = 1;
        int lastPosition = position[0];

        for (int i = 1; i < position.size(); i++) {
            if (position[i] - lastPosition >= distance) {
                count++;
                lastPosition = position[i];
            }

            if (count >= m)
                return true;
        }

        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());

        int low = 1;
        int high = position.back() - position.front();

        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canPlace(position, m, mid)) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> position = {1, 2, 3, 4, 7};

    cout << obj.maxDistance(position, 3);

    return 0;
}
