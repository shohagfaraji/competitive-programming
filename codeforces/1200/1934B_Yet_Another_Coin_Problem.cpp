#include<bits/stdc++.h>
#define ll long long
using namespace std;

int dp[150];
vector<int> c = {1, 3, 6, 10, 15};

void Solve() {
  int n;
  cin >> n;
  if (n < 150) {
    cout << dp[n];
  } else {
    int x = (n - 149 + 14) / 15;
    cout << x + dp[n - x * 15];
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  dp[0] = 0;
  for (int i = 1 ; i < 150 ; i++) {
    dp[i] = INT_MAX;
    for (int &j : c) {
      if (i < j) break;
      dp[i] = min (dp[i], dp[i - j] + 1);
    }
  }
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
