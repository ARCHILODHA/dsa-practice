#include <bits/stdc++.h>
using namespace std;

int searchInsert(vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size();

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid;
    }

    return low;
}

int main() {
    vector<int> arr = {1, 3, 5, 6};

    int target = 2;

    cout << "Insert Position: "
         << searchInsert(arr, target);

    return 0;
}
