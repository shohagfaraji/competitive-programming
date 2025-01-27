#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<ll> ps(n+1);
    for(int i = 0 ; i < n ; i++)
        ps[i+1] = ps[i] + a[i];
    vector<int> dp(n+1);
    int s = 0;
    for(int i = 0, j = -1 ; i < n ; i++) {
        dp[i+1] = max(dp[i+1], dp[i]);
        if(j < i)
            j = i, s = 0;
        while(j < n && s < l) s += a[j++];
        if(s >= l && s <= r)
            dp[j] = max(dp[j], dp[i] + 1);
        s -= a[i];
    }
    cout << dp[n];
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
