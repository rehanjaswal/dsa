#include <bits/stdc++.h>
using namespace std;
bool search(vector<int>& nums, int target) {
    long long n = nums.size();
    long long low = 0, high = n - 1;
    while (low <= high) {  
        long long mid = low + (high - low) / 2;
        if (nums[mid] == target) {
            return true;
        }
        else if (nums[mid] > target) {
            high = mid - 1;    // search on the left
        }
        else {
            low = mid + 1;    // search on the right
        }
    }
    return false;
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << (search(nums, k) ? "true" : "false");
    return 0;
}