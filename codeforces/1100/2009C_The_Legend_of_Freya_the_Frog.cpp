#include <bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll x, y, k;
    cin >> x >> y >> k;
    ll a = (x / k) + (x % k > 0);
    ll b = (y / k) + (y % k > 0);
    ll ans = (a > b) ? (a << 1) - 1 : (b << 1);
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}