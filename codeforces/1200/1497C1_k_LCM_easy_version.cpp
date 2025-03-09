#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    if(n & 1) {
        cout << (n >> 1) << ' ';
        cout << (n >> 1) << " 1";
    } else {
        if(n % 4) {
            cout << (n >> 1) - 1 << ' ';
            cout << (n >> 1) - 1 << " 2";
        } else {
            cout << (n >> 1) << ' ';
            cout << (n >> 2) << ' ';
            cout << (n >> 2);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
