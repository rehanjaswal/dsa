#include <bits/stdc++.h>
using namespace std;
bool isValid(vector<int>& stalls, int k, int gap) {
    int n = stalls.size(), cowsPlaced = 1, prevCow = stalls[0];
    for (int i = 1; i < n; i++) {
        if (stalls[i] - prevCow >= gap) {
            cowsPlaced++;
            prevCow = stalls[i];
        }
    }
    return (cowsPlaced >= k);
}
int aggressiveCows(vector<int>& stalls, int k) {
    sort(stalls.begin(), stalls.end());
    int n = stalls.size();
    int low = 1, high = stalls[n - 1] - stalls[0], ans = -1; // the minimum distance between two cows can be 1, and max can be last element vs first element (in sorted array)
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (isValid(stalls, k, mid)) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return ans;
}
int main() {
    int n;
    cin >> n;
    vector<int> stalls(n);
    for (int i = 0; i < n; i++) cin >> stalls[i];
    int k;
    cin >> k;

    cout << aggressiveCows(stalls, k) << endl;
    return 0;
}