#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  vector<vector<int>> g (n + 1);
  int h = 0;
  queue<int> q;
  q.push (1);
  for (int i = 1 ; i < n ; i++) {
    if (a[i] > a[i - 1]) {
      int x = q.front();
      g[x].push_back (a[i]);
      g[a[i]].push_back (x);
    } else {
      q.pop();
      int x = q.front();
      g[x].push_back (a[i]);
      g[a[i]].push_back (x);
    }
    q.push (a[i]);
  }
  function<void (int, int, int) > dfs = [&] (int u, int p, int dep) {
    h = max (h, dep);
    for (int x : g[u]) {
      if (x != p)
        dfs (x, u, dep + 1);
    }
  };
  dfs (1, 0, 0);
  cout << h;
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
