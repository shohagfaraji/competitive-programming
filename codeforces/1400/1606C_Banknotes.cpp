#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        a[i] = pow(10, a[i]);
    }
    k++;
    ll ans = 0, j = 0, v, wnt, pos, tk;
    for(int i = 0; i <= 9 && j+1 < n ; i++) {
        v = pow(10, i);
        wnt = a[j+1] - a[j];
        pos = min(k * a[j], wnt);
        tk = pos / a[j];
        ans += tk * a[j];
        k -= min(k, tk);
        j++;
    }
    ans += (k * a[j]);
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
