#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, q;
  cin >> n >> q;
  vector<int> t[n + 1];
  for (int i = 2 ; i <= n ; i++) {
    int p; cin >> p;
    t[p].push_back (i);
    t[i].push_back (p);
  }
  vector<pair<int, int>> path;
  vector<bool> vis (n + 1, false);
  function<int (int) > dfs = [&] (int p)->int{
    path.push_back ({p, 0});
    int i = path.size() - 1;
    vis[p] = true;
    int cnt = 1;
    for (int &c : t[p]) {
      if (!vis[c]) {
        cnt += dfs (c);
      }
    }
    path[i].second += cnt;
    return cnt;
  };
  dfs (1);
  vector<pair<int, int>> a (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    a[path[i - 1].first].first = i - 1;
    a[path[i - 1].first].second = path[i - 1].second;
  }
  while (q--) {
    int u, k;
    cin >> u >> k;
    if (a[u].second < k) {
      cout << -1 << '\n';
      continue;
    }
    cout << path[a[u].first + k - 1].first << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
