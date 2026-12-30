#include <bits/stdc++.h>
using namespace std;
void reverseArray(vector<int>& nums, int n) {
    if (n == 0) return; // base case
    cout << nums[n - 1] << " ";
    reverseArray(nums, n - 1);
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    reverseArray(nums, n);
    return 0;
}