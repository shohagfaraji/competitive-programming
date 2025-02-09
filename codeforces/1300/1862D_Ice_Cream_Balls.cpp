#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, ans;
    cin >> n;
    ll l = 1, r = 2e9;
    while(l <= r) {
        ll m = l + ((r - l) >> 1);
        if((m * (m - 1)) >> 1 <= n) {
            ans = m;
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    ans += n - (ans * (ans - 1) >> 1);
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
