#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k;
    cin >> n >> k;
    bool ck = true;
    ll req, x, ans = 0;
    unordered_map<ll,int> mp;
    for(int i = 0 ; i < n ; i++) {
        cin >> x;
        if(x % k == 0) continue;
        ck = false;
        req = k - (x % k);
        mp[req]++;
        ans = max(ans, req + (mp[req]-1ll) * k);
    }
    cout << (ck ? 0 : ++ans);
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
