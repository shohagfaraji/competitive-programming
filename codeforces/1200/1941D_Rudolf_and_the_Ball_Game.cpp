#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m, x;
    cin >> n >> m >> x;
    set<ll> s = {1ll * x};
    ll r, p;
    char c;
    for(int i = 0 ; i < m ; i++) {
        cin >> r >> c;
        set<ll> t;
        for(auto &j : s) {
            if(c == '0' || c == '?') {
                p = (j + r - 1) % n + 1;
                t.insert(p);
            }
            if(c == '1' || c == '?') {
                p = (j - r - 1 + n) % n + 1;
                t.insert(p);
            }
        }
        s = t;
    }
    cout << s.size() << '\n';
    for(auto &i : s) cout << i << ' ';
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
