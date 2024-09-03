#include <bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;

ll pw(ll a, ll b) {
    a = a % mod;
    ll res = 1;
    if (b == -1)
        b = mod - 2;
    while (b) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void Solve() {
    ll n;
    cin >> n;
    ll s1 = 0, s2 = 0;
    vector<ll> a(n);
    for (auto& i : a) {
        cin >> i;
        s1 = s1 + i;
        if (s1 >= mod)
            s1 -= mod;
        s2 = s2 + (i * i % mod);
        if (s2 >= mod)
            s2 -= mod;
    }
    s1 = s1 * s1 % mod;
    ll p = (s1 - s2 + mod) % mod;
    ll q = pw(n * (n - 1) % mod, -1);
    ll ans = p * q % mod;
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
