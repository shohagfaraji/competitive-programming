#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    string a, b, c;
    cin >> a >> b >> c;
    int x = a.size();
    int y = b.size();
    int z = c.size();
    vector<vector<int>> dp(x+1, vector<int>(y+1, 0));
    for(int i = 0 ; i < x ; i++) {
        dp[i+1][0] = dp[i][0] + (a[i] != c[i]);
    }
    for(int i = 0 ; i < y ; i++) {
        dp[0][i+1] = dp[0][i] + (b[i] != c[i]);
    }
    for(int i = 1 ; i <= x ; i++) {
        for(int j = 1 ; j <= y ; j++) {
            int ac = dp[i-1][j] + (a[i-1] != c[i+j-1]);
            int bc = dp[i][j-1] + (b[j-1] != c[i+j-1]);
            dp[i][j] = min(ac, bc);
        }
    }
    cout << dp[x][y];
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
