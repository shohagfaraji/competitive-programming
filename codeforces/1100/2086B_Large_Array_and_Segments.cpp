#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    vector<ll> suf = a;
    for(int i = n-2 ; i >= 0 ; i--) {
        suf[i] = suf[i] + suf[i+1];
    }
    ll mxP = suf[0] * k;
    if(x > mxP) {
        cout << 0;
        return;
    }
    ll d = x / suf[0];
    ll r = x % suf[0];
    if(r == 0) {
        d--;
        r = suf[0];
    }
    ll i = n - 1, ans = n * k;
    while(i >= 0) {
        if(suf[i] >= r) {
            break;
        }
        i--;
    }
    i++;
    ans -= (d * n + (n - i));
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
