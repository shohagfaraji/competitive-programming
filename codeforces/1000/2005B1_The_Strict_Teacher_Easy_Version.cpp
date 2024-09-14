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
    cin >> a;
    sort(full(b));
    bool l, r;
    l = r = false;
    l = a > b[0];
    r = a < b[m - 1];
    int ans;
    for (int i = 1; i < m; i++) {
        if (b[i - 1] < a && a < b[i]) {
            ans = (b[i] - b[i - 1]) >> 1;
            break;
        }
    }
    if (l && !r) {
        ans = n - b[m - 1];
    } else if (!l && r) {
        ans = b[0] - 1;
    }
    cout << ans << ' ';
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
