#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll l, r;
    cin >> l >> r;
    ll ans = max(1ll, r - l);
    if(l == r && l != 1) ans = 0;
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
