#include<bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

void Solve() {
  string s;
  cin >> s;
  for (char c : s) {
    if (c == 'w' || c == 'm') {
      cout << 0;
      return;
    }
  }
  int n = s.size();
  vector<int> dp (n + 1);
  dp[0] = dp[1] = 1;
  for (int i = 2 ; i <= n ; i++) {
    dp[i] = dp[i - 1];
    if (s[i - 1] == s[i - 2] && (s[i - 1] == 'u' || s[i - 1] == 'n') )
      dp[i] = (dp[i] + dp[i - 2]) % mod;
  }
  cout << dp[n];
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
