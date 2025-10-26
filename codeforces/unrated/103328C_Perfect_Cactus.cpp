#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5 + 9;
vector<int> g[N];
int d[N];
bool vis[N], ok;

void Solve() {
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= m; i++) {
    int u, v;
    cin >> u >> v;
    g[u].push_back (v);
    g[v].push_back (u);
  }
  auto dfs = [&] (auto self, int u)->void {
    vis[u] = true;
    for (auto v : g[u]) {
      if (!vis[v]) {
        d[v] = d[u] + 1;
        self (self, v);
      } else {
        int cycle = d[u] - d[v] + 1;
        if (cycle >= 5 && cycle % 2 == 1) ok = false;
      }
    }
  };
  ok = true;
  for (int i = 1; i <= n; i++) {
    if (!vis[i]) dfs (dfs, i);
  }
  if (ok) cout << "Yes";
  else cout << "No";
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
