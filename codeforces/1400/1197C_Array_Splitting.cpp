#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> b;
    long long ans = 0;
    for(int i = 1 ; i < n ; i++){
        b.emplace_back(a[i] - a[i-1]);
        ans += a[i] - a[i-1];
    }
    sort(b.rbegin(), b.rend());
    for(int i = 0 ; i + 1 < k ; i++)
        ans -= b[i];
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}