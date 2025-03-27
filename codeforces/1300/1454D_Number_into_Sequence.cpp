#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
    ll n;
    cin >> n;
    vector<pair<int,ll>> dc;
    for(ll i = 2 ; i * i <= n ; i++) {
        int c = 0;
        while(n % i == 0) {
            n /= i;
            c++;
        }
        if(c) dc.emplace_back(c, i);
    }
    if(n > 1) dc.emplace_back(1, n);
    sort(dc.rbegin(), dc.rend());
    vector<ll> ans(dc[0].ff, dc[0].ss);
    for(int i = 1 ; i < dc.size() ; i++) {
        for(int j = 0 ; j < dc[i].ff ; j++) {
            ans[dc[0].ff-1] *= dc[i].ss;
        }
    }
    cout << dc[0].ff << '\n';
    for(ll &i : ans) cout << i << ' ';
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
