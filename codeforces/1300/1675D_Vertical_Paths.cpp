#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, x;
  cin >> n;
  vector<int> t[n];
  for (int i = 0 ; i < n ; i++) {
    int u;
    cin >> u;
    u--;
    if (u != i) {
      t[u].emplace_back (i);
    } else {
      x = i;
    }
  }
  vector<int> path;
  vector<vector<int>> paths;
  function<void (int) > dfs = [&] (int u) {
    path.emplace_back (u);
    if (t[u].empty() ) {
      paths.emplace_back (path);
      path.clear();
    } else {
      for (int v : t[u]) dfs (v);
    }
  };
  dfs (x);
  cout << paths.size() << '\n';
  for (auto &p : paths) {
    cout << p.size() << '\n';
    for (int u : p)
      cout << u + 1 << ' ';
    cout << '\n';
  }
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
