#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 998244353; 

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+1), b(n+1);
    for(int i = 1 ; i <= n ; i++)
        cin >> a[i];
    for(int i = 1 ; i <= n ; i++)
        cin >> b[i];
    vector<vector<ll>> dp(n+1, vector<ll>(2));
    dp[0][0] = 1;
    for(int i = 1 ; i <= n ; i++) {
        if(a[i-1] <= a[i] && b[i-1] <= b[i]) {
            dp[i][0] = (dp[i][0] + dp[i-1][0]) % mod;
            dp[i][1] = (dp[i][1] + dp[i-1][1]) % mod;
        }
        if(a[i-1] <= b[i] && b[i-1] <= a[i]) {
            dp[i][0] = (dp[i][0] + dp[i-1][1]) % mod;
            dp[i][1] = (dp[i][1] + dp[i-1][0]) % mod;
        }
    }
    cout << (dp[n][0] + dp[n][1]) % mod;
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