#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, x;
    cin >> n;
    vector<int> a(n+2), p(n+2);
    for(int i = 1 ; i <= n ; i++) {
        cin >> a[i];
        p[a[i]] = i;
    }
    vector<int> b(n+2);
    for(int i = 1 ; i <= n ; i++)
        cin >> b[i];
    map<ll,ll> mp;
    for(int i = 1 ; i <= n ; i++) {
        ll x = p[b[i]] - i;
        if(x < 0) x += n;
        mp[x]++;
    }
    ll ans = 0;
    for(auto &i : mp) {
        ans = max(ans, i.second);
    }
    cout << ans;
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
