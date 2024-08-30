#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

class node {
public:
    char c;
    int l, r;
};

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for (ll& i : a)
        cin >> i;
    sort(full(a));
    vector<node> q(m);
    for (int i = 0; i < m; i++) {
        cin >> q[i].c >> q[i].l >> q[i].r;
    }
    ll mx = a[n - 1], tmx;
    for (int i = 0; i < m; i++) {
        if (q[i].l <= mx && mx <= q[i].r) {
            if (q[i].c != '+') {
                auto it = lower_bound(full(a), mx);
                mx--;
                if (it != a.end()) {
                    int idx = it - a.begin();
                    if (idx - 1 >= 0 && idx < n)
                        mx = max(mx, a[idx - 1]);
                }
            } else {
                mx++;
            }
        }
        cout << mx << ' ';
    }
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
