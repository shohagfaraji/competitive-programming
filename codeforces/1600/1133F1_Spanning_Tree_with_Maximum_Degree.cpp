#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<vector<int>> g (n);
  for (int i = 0 ; i < m ; i++) {
    int u, v;
    cin >> u >> v;
    u--, v--;
    g[u].push_back (v);
    g[v].push_back (u);
  }
  int rt = 0;
  for (int i = 0 ; i < n ; i++) {
    if (g[i].size() > g[rt].size() ) rt = i;
  }
  vector<int> mrk (n, 0);
  queue<int> q;
  q.push (rt);
  mrk[rt] = 1;
  while (!q.empty() ) {
    int v = q.front();
    q.pop();
    for (int u : g[v]) {
      if (mrk[u]) continue;
      cout << v + 1 << ' ' << u + 1 << '\n';
      mrk[u] = 1;
      q.push (u);
    }
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
//  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
