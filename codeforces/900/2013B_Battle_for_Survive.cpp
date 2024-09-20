#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (auto& i : a)
        cin >> i;
    int i = 0;
    while (a[n - 2] > 0) {
        if (i == n - 2)
            break;
        a[n - 2] -= a[i];
        a[i] = 0;
        i++;
    }
    i = 0;
    ll sum = 0;
    while (i < n) {
        if (i == n - 2)
            sum += -a[i];
        else
            sum += a[i];
        i++;
    }
    cout << sum;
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
