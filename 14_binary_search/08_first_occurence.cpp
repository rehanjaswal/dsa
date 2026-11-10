#include <bits/stdc++.h>
using namespace std;
int findFirst(vector<int>& nums, int k) {
    long long n = nums.size();
    int ans = -1;
    long long low = 0, high = n - 1;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (nums[mid] == k) {
            ans = mid;
            high = mid - 1; // low = mid + 1 (for last occurence)
        }
        else if (nums[mid] > k) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return ans;
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << findFirst(nums, k);
    return 0;
}