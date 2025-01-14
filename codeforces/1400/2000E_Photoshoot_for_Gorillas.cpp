#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m, k, w;
    cin >> n >> m >> k >> w;
    vector<int> a(w);
    for(int &i : a) cin >> i;
    sort(a.rbegin(), a.rend());
    vector<int> b;
    int l, r, u, d;
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= m ; j++){
            l = max(0, j - k);
            u = max(0, i - k);
            r = min(j, m - k + 1);
            d = min(i, n - k + 1);
            b.emplace_back((r-l)*(d-u));
        }
    }
    ll ans = 0;
    sort(b.rbegin(), b.rend());
    for(int i = 0 ; i < w ; i++){
        ans += (a[i] * 1ll * b[i]);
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
