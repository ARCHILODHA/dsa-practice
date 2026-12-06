#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool possible(
        vector<int>& time,
        long long totalTrips,
        long long currentTime
    ) {
        long long trips = 0;

        for (int t : time) {
            trips += currentTime / t;

            if (trips >= totalTrips)
                return true;
        }

        return false;
    }

    long long minimumTime(
        vector<int>& time,
        long long totalTrips
    ) {
        long long low = 1;

        long long high =
            1LL * (*min_element(time.begin(), time.end()))
            * totalTrips;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (possible(time, totalTrips, mid))
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> time = {1, 2, 3};

    cout << obj.minimumTime(time, 5);

    return 0;
}
