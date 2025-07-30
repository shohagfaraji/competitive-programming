#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5 + 5;

vector<int> g[N];
vector<bool> vis (N);

int dfs (int v) {
  vis[v] = true;
  int ret = (g[v].size() == 2);
  for (int &u : g[v]) {
    if (!vis[u])
      ret = dfs (u) && ret;
  }
  return ret;
}

void Solve() {
  int n, m;
  cin >> n >> m;
  for (int i = 0 ; i < m ; i++) {
    int u, v;
    cin >> u >> v;
    u--, v--;
    g[u].push_back (v);
    g[v].push_back (u);
  }
  int ans = 0;
  for (int i = 0 ; i < n ; i++) {
    if (!vis[i]) {
      if (dfs (i) ) ans++;
    }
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
