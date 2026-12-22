// #include <bits/stdc++.h>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int i = 0;
//     while (pow(2, i) <= n) {
//         cout << pow(2, i) << " ";
//         i++;
//     }
//     cout << "\n";
//     return 0;
// }

// TC -> O((logN)^2)

// optimal solution
// TC -> O(logN)

#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int current = 1;
    while (current <= n) {
        cout << current << " ";
        current *= 2;
    }
    return 0;
}