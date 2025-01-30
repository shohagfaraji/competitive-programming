#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    if(n & 1) {
        int mx = -131;
        for(int i = 2 ; i * i <= n ; i++) {
            if(n % i == 0) {
                mx = max({mx, i, n / i});
            }
        }
        if(mx > 1) {
            cout << mx << ' ' << (n - mx);
        } else {
            cout << 1 << ' ' << n-1;
        }
    } else {
        n >>= 1;
        cout << n << ' ' << n;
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
