#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 1);
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  vector<array<ll, 2>> dp (n + 1, {0, 0});
  dp[0][1] = -2e18;
  for (int i = 1 ; i <= n ; i++) {
    dp[i][1] = max ( dp[i - 1][1], dp[i - 1][1] + a[i] );
    if (i & 1) {
      dp[i][1] = max (dp[i][1], dp[i - 1][0] + a[i]);
    } else {
      dp[i][1] = max (dp[i][1], dp[i - 1][0]);
    }
    dp[i][0] = dp[i - 1][0];
  }
  ll ans = 0;
  for (int i = 0 ; i <= n ; i++)
    ans = max ({ans, dp[i][0], dp[i][1]});
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
