#include <bits/stdc++.h>
#define ll long long
using namespace std;

class node {
public:
    ll x, y;
};

ll calDis(ll x, ll y, ll p, ll q) {
    return (x - p) * (x - p) + (y - q) * (y - q);
}

void Solve() {
    int n;
    cin >> n;
    vector<node> a(n);
    for (auto& i : a)
        cin >> i.x >> i.y;
    node s, t;
    cin >> s.x >> s.y >> t.x >> t.y;
    ll dis = calDis(s.x, s.y, t.x, t.y);
    for (int i = 0; i < n; i++) {
        if (calDis(a[i].x, a[i].y, t.x, t.y) <= dis) {
            cout << "NO";
            return;
        }
    }
    cout << "YES";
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
