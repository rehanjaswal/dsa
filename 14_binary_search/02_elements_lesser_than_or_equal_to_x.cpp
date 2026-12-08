#include <bits/stdc++.h>
using namespace std;
int elementLesserThanOrEqualToX(vector<int>& nums, int x) {
    sort(nums.begin(), nums.end());
    int low = 0, high = nums.size() - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (nums[mid] <= x) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return ans + 1;
}
int main() {
    int n, x;
    cin >> n >> x;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << elementLesserThanOrEqualToX(nums, x) << endl;
    return 0;
}