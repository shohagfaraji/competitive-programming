#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<int> dp (n + 1);
  iota (dp.begin(), dp.end(), 0);
  for (int i = 0 ; i < n ; i++) {
    dp[i + 1] = min (dp[i + 1], dp[i] + 1);
    if (a[i] + i + 1 <= n)
      dp[a[i] + i + 1] = min (dp[a[i] + i + 1], dp[i]);
  }
  cout << dp[n];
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