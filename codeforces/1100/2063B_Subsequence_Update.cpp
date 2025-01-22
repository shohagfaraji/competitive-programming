#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, l, r;
    cin >> n >> l >> r;
    vector<ll> a, b, c;
    ll ls, rs, sm;
    sm = ls = rs = 0;
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        if(i < l-1) {
            ls += x;
            a.push_back(x);
        }
        if(i >= l-1 && i <= r-1) {
            sm += x;
            b.push_back(x);
        }
        if(i >= r) {
            rs += x;
            c.push_back(x);
        }
    }
    sort(b.rbegin(), b.rend());
    sort(a.begin(), a.end());
    ll t = sm, ans1 = sm;
    int i = 0, j = 0;
    while(j < (ll)a.size()) {
        t -= b[i++];
        t += a[j++];
        ans1 = min(ans1, t);
        if(i == b.size()) break;
    }
    sort(c.begin(), c.end());
    ll ans2 = sm;
    i = 0, j = 0, t = sm;
    while(j < (ll)c.size()) {
        t -= b[i++];
        t += c[j++];
        ans2 = min(ans2, t);
        if(i == b.size()) break;
    }
    cout << min(ans1, ans2);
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
