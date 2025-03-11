#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m;
    cin >> n >> m;
    int a[m+1][n+1];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[j][i];
        }
    }
    ll ans = 0;
    for(int i = 0; i < m; i++) {
        sort(a[i], a[i]+n);
        for(ll j = 0; j < n; j++) {
            ans += 1ll * a[i][j] * (1+(j<<1)-n);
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
