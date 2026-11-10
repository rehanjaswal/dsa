#include <bits/stdc++.h>
using namespace std;
int lastTrue(string s) {
    int low = 0, high = s.size() - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (s[mid] == 'T') {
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
    string s;
    cin >> s;
    cout << lastTrue(s) << endl;
    return 0;
}