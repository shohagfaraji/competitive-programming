#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    ll mx = 0;
    vector<ll> od, evn;
    for(int i = 0 ; i < n ; i++) {
        ll x;
        cin >> x;
        mx = max(mx, x);
        if(x & 1) {
            od.emplace_back(x);
        } else {
            evn.emplace_back(x);
        }
    }
    int osz = od.size(), esz = evn.size();
    if(osz == 0 || esz == 0) {
        cout << mx;
        return;
    }
    ll ans = od[0];
    for(int i = 1 ; i < esz ; i++)
        ans += evn[i];
    ans += evn[0] - 1;
    for(int i = 1 ; i < osz ; i++)
        ans += (od[i] - 1);
    cout << ans + 1;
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
