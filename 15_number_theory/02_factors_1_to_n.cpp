#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<vector<int>> factors(n + 1);
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j += i) {
            factors[j].push_back(i);
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << i << " -> ";
        for (int x : factors[i]) {
            cout << x << " ";
        }
        cout << endl;
    }
}
int main() {
    solve();
    return 0;
}

// TC -> O(N * log(N))