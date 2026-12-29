#include <bits/stdc++.h>
using namespace std;

void c();

void a() {
    cout << "i'm inside function a" << '\n';
    c();
}
void b() {
    cout << "i'm inside function b" << '\n';
    a();
}
void c() {
    cout << "i'm inside function c" << '\n';
    b();
}
int main() {
    c();
    return 0;
}

// c -> b -> a -> c and the cycle goes on and on
// this is called infinite recursion or STACK OVERFLOW, leads to a segmentation fault