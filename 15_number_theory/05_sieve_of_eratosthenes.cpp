// problem statement - print all primes from 1 to n
// sieve of eratosthenes
#include <bits/stdc++.h>
using namespace std;
void sieve() {
    int n;
    cin >> n;
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }
    cout << "primes from 1 to n are " << n << " -> ";
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) cout << i << " ";
    }
    cout << endl;
}
int main() {
    sieve();
    return 0;
}

// TC -> O(n * log(logn)) and SC -> O(n)