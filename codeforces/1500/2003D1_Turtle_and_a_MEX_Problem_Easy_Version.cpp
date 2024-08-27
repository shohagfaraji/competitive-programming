#include <bits/stdc++.h>
#define ll long long
using namespace std;

int secMex(set<int>& s) {
    int mex, c, f;
    mex = c = f = 0;
    set<int>::iterator it = s.begin();
    while (it != s.end()) {
        if (f == 2)
            break;
        if (*it == c) {
            c++;
            it++;
        } else {
            mex = c;
            f++;
            c++;
        }
    }
    if (f != 2) {
        mex = *(--s.end()) + (2 - f);
    }
    return mex;
}

void Solve() {
    ll n, m;
    cin >> n >> m;
    ll l, mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> l;
        set<int> s;
        for (int i = 0; i < l; i++) {
            int x;
            cin >> x;
            s.insert(x);
        }
        ll mex2 = secMex(s);
        mx = max(mx, mex2);
    }
    ll ans = 0;
    if (m >= mx) {
        ans = (m * (m + 1)) >> 1;
        ans -= (mx * (mx + 1) >> 1);
        ans += (mx * (mx + 1));
    } else {
        ans = (mx * (m + 1));
    }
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
