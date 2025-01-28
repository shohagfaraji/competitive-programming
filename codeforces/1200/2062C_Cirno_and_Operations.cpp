#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<ll> a(n+1);
    for(int i = 1 ; i <= n ; i++) {
        cin >> a[i];
    }
    int m = n;
    ll ans = LLONG_MIN, s = 0;
    for(int i = 0 ; m > 0 ; i++) {
        for(int j = 1 ; j <= m ; j++) s += a[j];
        if(i == 0) ans = max(ans, s);
        else ans = max({ans, s, -s});
        for(int j = 1 ; j < m ; j++)
            a[j] = a[j+1] - a[j];
        m--, s = 0;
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
