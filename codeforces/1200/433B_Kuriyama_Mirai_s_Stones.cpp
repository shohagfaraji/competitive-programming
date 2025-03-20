#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n;
    cin >> n;
    vector<ll> a(n+1), v(n+1), v1(n+1);
    v[0] = v1[0] = 0;
    for(ll i = 1 ; i <= n ; i++) {
        cin >> a[i];
        v[i] = a[i] + v[i-1];
    }
    sort(a.begin()+1, a.end());
    for(ll i = 1 ; i <= n ; i++) {
        v1[i] = a[i] + v1[i-1];
    }
    ll m; cin >> m;
    while(m--) {
        ll t, l, r;
        cin>> t >> l >> r;
        cout<<(t == 1 ? v[r]-v[l-1] : v1[r]-v1[l-1]) << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
