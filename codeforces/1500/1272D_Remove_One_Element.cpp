#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<array<int, 2>> dp (n);
  int l = 1, r = 1;
  for (int i = 1 ; i < n ; i++) {
    if (a[i - 1] < a[i]) {
      dp[i][0] = ++l;
    } else {
      dp[i][0] = l = 1;
    }
    if (a[n - i - 1] < a[n - i]) {
      dp[n - i - 1][1] = ++r;
    } else {
      dp[n - i - 1][1] = r = 1;
    }
  }
  dp[0][0] = dp[n - 1][1] = 1;
  int ans = max (dp[0][1], dp[n - 1][0]);
  for (int i = 1 ; i + 1 < n ; i++) {
    ans = max ({ans, dp[i][0], dp[i][1]});
    if (a[i - 1] < a[i + 1])
      ans = max (ans, dp[i - 1][0] + dp[i + 1][1]);
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
