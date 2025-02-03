#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll k, x, y;
    cin >> k >> x;
    ll l = 1, r = (k << 1) - 1;
    while(l < r) {
        ll md = l + ((r - l) >> 1);
        if(md <= k) {
            y = (md * (md + 1)) >> 1;
        } else {
            y = (k * (k + 1)) >> 1;
            y += (k * (md - k));
            y -= (md - k) * (md - k + 1) >> 1;
        }
        if(y >= x) {
            r = md;
        } else {
            l = md + 1;
        }
    }
    cout << l;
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
