#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> p(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> p[i];
    string s;
    cin >> s;
    s = "s" + s;
    vector<int> ans(n + 1);
    vector<bool> v(n + 1, false);
    for (int i = 1; i <= n; i++) {
        int x = (s[i] == '0'), y = p[i];
        if (v[y]) {
            cout << ans[y] << ' ';
            continue;
        }
        while (y != i) {
            v[y] = 1;
            x += (s[y] == '0');
            y = p[y];
        }
        cout << x << ' ';
        y = p[i];
        while (y != i) {
            ans[y] = x;
            y = p[y];
        }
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
