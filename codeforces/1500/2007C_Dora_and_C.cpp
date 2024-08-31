#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

int gcd(int a, int b) { return (b ? gcd(b, a % b) : a); }

void Solve() {
    int n, a, b;
    cin >> n >> a >> b;
    a = gcd(a, b);
    vector<int> v(n);
    for (int& i : v) {
        cin >> i;
        i %= a;
    }
    sort(full(v));
    int ans = v[n - 1] - v[0], x;
    for (int i = 1; i < n; i++) {
        x = v[i - 1] + a - v[i];
        ans = min(ans, x);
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
