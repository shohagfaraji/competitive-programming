#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<vector<int>> adj (n + 1);
  for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back (v);
    adj[v].push_back (u);
  }
  if (n <= 3) {
    cout << 0;
    return;
  }
  map<int, int> cnt;
  int tot = 0;
  for (int i = 1; i <= n; i++) {
    if (adj[i].size() == 1) {
      tot++;
      cnt[adj[i][0]]++;
    }
  }
  int ans = tot;
  for (auto &[x, c] : cnt) {
    ans = min (ans, tot - c);
  }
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
