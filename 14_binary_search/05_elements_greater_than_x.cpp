#include <bits/stdc++.h>
using namespace std;
int elementsGreaterThanX(vector<int>& nums, int x) {
    sort(nums.begin(), nums.end());
    int low = 0, high = nums.size() - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (nums[mid] > x) {
            ans = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return nums.size() - ans;     // nums.size() - 1 - ans + 1
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    int x;
    cin >> x;
    cout << elementsGreaterThanX(nums, x) << endl;
    return 0;
}