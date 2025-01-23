#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll k;
    cin >> k;
    ll ans = 2e18+2;
    ll l = 0, r = (k << 1);
    while(l <= r) {
        ll md = l + ((r - l) >> 1);
        ll c = sqrt(md);
        c = md - c;
        if(c >= k) {
            ans = min(ans, md);
            r = md - 1;
        } else {
            l = md + 1;
        }
    }
    cout << ans;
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
