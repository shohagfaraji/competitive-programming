#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n, m, q, a;
    cin >> n >> m >> q;
    vector<int> b(m);
    for (auto& i : b)
        cin >> i;
    sort(full(b));
    while (q--) {
        cin >> a;
        auto it = lower_bound(full(b), a);
        int idx = it - b.begin();
        int ans = 0;
        if (idx >= m) {
            ans = n - b[m - 1];
        } else if (!idx) {
            ans = b[0] - 1;
        } else {
            ans = (b[idx] - b[idx - 1]) >> 1;
        }
        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
    }

    return 0;
}
