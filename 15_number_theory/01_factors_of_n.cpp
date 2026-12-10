#include <bits/stdc++.h>
using namespace std;
void printFactors() {
    int n;
    cin >> n;
    int i = 1;
    while (i * i <= n) {
        int f1 = i, f2 = n / i;
        cout << i << " ";
        i++;
    }
    i--;
    while (i >= 1) {
        int f1 = i, f2 = n / i;
        if (f1 != f2) cout << f2 << " ";
        i--;
    }

}
int main() {
    printFactors();    
    return 0;
}

// TC -> O(sqrt(n)) and SC -> O(1)