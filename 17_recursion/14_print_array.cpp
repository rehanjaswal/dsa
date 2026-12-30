#include <bits/stdc++.h>
using namespace std;
void printArray(vector<int>& nums, int n) {
    if (n == 0) return;
    printArray(nums, n - 1);
    cout << nums[n - 1] << " ";
}
int main() {    
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    printArray(nums, n);
    return 0;
}