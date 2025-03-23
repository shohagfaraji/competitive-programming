#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll x, y;
    cin >> x >> y;
    ll mx = max(x, y);
    int msb = 33 - __builtin_clz(mx);
    for(int i = msb ; i < 60 ; i++) {
        ll k = (1ll << i) - mx;
        ll a = x + k, b = y + k;
        if((a + b) == (a ^ b)) {
            cout << k;
            return;
        }
    }
    cout << -1;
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
