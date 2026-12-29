#include <bits/stdc++.h>
using namespace std;
void zigZag(int n) {
    if (n == 1) {
        cout << 1 << '\n';
        return;
    }
    cout << n << '\n';
    zigZag(n - 1);
    cout << n << '\n';
}
int main() {
    int n;
    cin >> n;
    zigZag(n);
    return 0;
}