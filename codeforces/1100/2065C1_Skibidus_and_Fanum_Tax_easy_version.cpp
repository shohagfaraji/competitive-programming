#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    vector < ll > a(n);
    for (auto & i: a) cin >> i;
    ll b, mn, mx;
    cin >> b;
    if (a[0] > b - a[0]) a[0] = b - a[0];
    for (int i = 1; i < n; i++) {
        mn = min(a[i], b - a[i]);
        mx = max(a[i], b - a[i]);
        if (a[i - 1] <= mn) {
            a[i] = mn;
        } else if (a[i - 1] <= mx) {
            a[i] = mx;
        } else {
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