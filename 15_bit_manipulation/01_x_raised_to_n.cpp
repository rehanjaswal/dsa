#include <bits/stdc++.h>
using namespace std;    
int xRaisedToN(int x, int n) {
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        ans *= x;
    }
    return ans;
}
int main() {
    int n, x;
    cin >> x >> n;
    cout << xRaisedToN(x, n);
    return 0;
}

// TC -> O(N)