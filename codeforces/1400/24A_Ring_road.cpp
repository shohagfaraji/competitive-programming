#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map<pair<int, int>, int> mp;
  vector<vector<int>> adj (n + 1);
  vector<int> vis (n + 1, 0);
  int ans = 0, last = 0, sum = 0;
  for (int i = 0; i < n; i++) {
    int a, b, c;
    cin >> a >> b >> c;
    sum += c;
    mp[{a, b}] = c;
    adj[a].push_back (b);
    adj[b].push_back (a);
  }
  function<void (int) > dfs = [&] (int x) {
    last = x;
    vis[x] = 1;
    for (auto u : adj[x]) {
      if (!vis[u]) {
        ans += mp[ {x, u}];
        dfs (u);
      }
    }
  };
  dfs (1);
  ans += mp[{last, 1}];
  cout << min (ans, sum - ans);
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
