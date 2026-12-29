#include <bits/stdc++.h>
using namespace std;
void b();
void a() {
    cout << "a" << endl;
    b();
}
void b() {
    cout << "b" << endl;
}
int main() {
    cout << "program starts from main" << endl;
    cout << "calling a" << endl;
    a();
    cout << "back in main" << endl;
    cout << "calling b" << endl;
    b();
    cout << "back in main" << endl;
    cout << "end of program" << endl;
    return 0;
}