#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int current = 1;
    while (current <= n) { 
        current *= 2;                  // logic to find the nearest power of 2 lesser than or equal to n
    }
    current /= 2;

    while (n > 0) {
        if (current <= n) {
            cout << current << " ";
            n -= current;
        }
        current /= 2;
    }
    cout << "\n";
    return 0;
}

// TC -> O(logN) and SC -> O(1)