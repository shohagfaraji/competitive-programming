#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;

int add (int x, int &y) {
  x += y;
  if (x >= mod) x -= mod;
  return x;
}

void Solve() {
  int n;
  cin >> n;
  vector<int> dp (4, 0);
  dp[0] = 1;
  while (n--) {
    int a;
    cin >> a;
    if (a == 2)
      dp[2] = add (dp[2], dp[2]);
    dp[a] = add (dp[a], dp[a - 1]);
  }
  cout << dp[3];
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
