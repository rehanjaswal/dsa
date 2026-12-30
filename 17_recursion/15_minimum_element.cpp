#include <bits/stdc++.h>
using namespace std;
int f(vector<int>& nums, int n) {
    if (n == 1) return nums[0];  // or -> if (n == 0) return INT_MAX
    return min(f(nums, n - 1), nums[n - 1]);
}
int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "invalid output" << endl;
        return 0;
    }
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << f(nums, n) << '\n';
    return 0;
}