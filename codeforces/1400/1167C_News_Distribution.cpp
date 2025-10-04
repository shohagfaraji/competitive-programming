#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<vector<int>> adj (n + 1);
  vector<int> v (n + 1);
  map<int, int> mp;
  for (int i = 0 ; i < m ; i++) {
    int a;
    cin >> a;
    if (a == 0) continue;
    int t;
    cin >> t;
    for (int j = 1 ; j < a ; j++) {
      int b;
      cin >> b;
      adj[b].push_back (t);
      adj[t].push_back (b);
    }
  }
  function<void (int, vector<int>&) > dfs = [&] (int u, vector<int> &ans) {
    mp[u] = 1;
    ans.push_back (u);
    for (int v : adj[u]) if (!mp[v]) dfs (v, ans);
  };
  for (int i = 1 ; i <= n ; i++) {
    if (!mp[i]) {
      vector<int> ans;
      dfs (i, ans);
      for (int x : ans) v[x] = ans.size();
    }
  }
  for (int i = 1 ; i <= n ; i++)
    cout << v[i] << ' ';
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
