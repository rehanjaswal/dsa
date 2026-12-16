#include <bits/stdc++.h>
using namespace std;
bool isPrime(int factorCount) {
    return factorCount == 2;
}
void primes() {
    int n;
    cin >> n;
    vector<int> factorCount(n + 1);
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j += i) {
            // i is a factor of j
            factorCount[j]++;
        }
    }
    cout << "primes from 1 to " << n << " are -> " << endl;
    for (int i = 1; i <= n; i++) {
        if (isPrime(factorCount[i])) {
            cout << i << " ";
        }
    }
}
int main() {
    primes();
    return 0;
}

// TC -> O(n * logn) and SC -> O(n)