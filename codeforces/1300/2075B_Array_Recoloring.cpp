#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    if(k == 1) {
        ll l = a[0], r = a[n-1], m = 0;
        for(int i = 1 ; i + 1 < n ; i++) {
            m = max(m, 1ll * a[i]);
        }
        ll ans = l + r;
        ans = max(ans, l + m);
        ans = max(ans, m + r);
        cout << ans;
        return;
    }
    ll ans = 0;
    sort(a.rbegin(), a.rend());
    for(int i = 0 ; i <= k ; i++) {
        ans += a[i];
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
