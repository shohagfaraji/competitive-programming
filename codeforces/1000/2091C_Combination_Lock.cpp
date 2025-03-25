#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    if(n & 1) {
        int i = 1;
        while(i <= n) {
            cout << i << ' ';
            i += 2;
        }
        i = 2;
        while(i <= n) {
            cout << i << ' ';
            i += 2;
        }
    } else {
        cout << -1;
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
