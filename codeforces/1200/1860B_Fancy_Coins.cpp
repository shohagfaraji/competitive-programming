#include<bits/stdc++.h>
using namespace std;

void solve() {
    int m, k, a, b;
    cin >> m >> k >> a >> b;
    if(a >= m) {
        cout << 0;
        return;
    }
    int ans = 0;
    int r = m % k;
    if(a >= r) {
        a -= r;
        m -= r;
    } else {
        ans += r - a;
        a = 0;
        m -= r;
    }
    int t = m / k;
    int t2 = b + a / k;
    ans += max(0, t - t2);
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        solve();
        cout << '\n';
    }

    return 0;
}
