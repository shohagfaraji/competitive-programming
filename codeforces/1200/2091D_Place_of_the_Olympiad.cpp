#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m, k;
    cin >> n >> m >> k;
    int rmx = (k + n - 1) / n;
    int rmt = m - rmx;
    int rg = rmt + 1;
    int ans = (rmx + rg - 1) / rg;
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
