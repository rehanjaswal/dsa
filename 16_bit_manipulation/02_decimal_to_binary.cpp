#include <bits/stdc++.h>
using namespace std;
bool checkIthBit(int n, int i) {
    int mask = 1 << i;
    return (n & mask) != 0;
}

int main() {
    int n;
    cin >> n;
    for (int i = 30; i >= 0; i--) {
        if (checkIthBit(n, i)) cout << "1";
        else cout << "0";
    }
    cout << "\n";
    return 0;
}