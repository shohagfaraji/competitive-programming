#include<bits/stdc++.h>
#define ll long long
using namespace std;

int f(ll s, ll n, ll m) {
    ll d = n - m;
    if((m>>1)+(m&1) > d) return 0;
    if(s == 0) return 1;
    return f(s-1, m, d);
}

void Solve() {
    ll n, k;
    cin >> n >> k;
    if(k == 3) {
        cout << (n >> 1) + 1;
        return;
    }
    ll ans = 0, l = (n>>1)+(n&1), r = n - (n>>2);
    for(ll i = l ; i < r ; i++) {
        ans += f(k - 4, n, i);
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
