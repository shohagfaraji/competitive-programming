#include <bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    ll a[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    ll mn = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0, k = i; k < n; k++) {
            mn = min(mn, a[j++][k]);
        }
        if (mn < 0)
            ans += mn;
        mn = 0;
    }
    for (int i = 1; i < n; i++) {
        for (int j = 0, k = i; k < n; k++) {
            mn = min(mn, a[k][j++]);
        }
        if (mn < 0)
            ans += mn;
        mn = 0;
    }
    cout << -ans;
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
