#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> t[n + 1];
  for (int i = 1 ; i < n ; i++) {
    int x, y;
    cin >> x >> y;
    t[x].push_back (y);
    t[y].push_back (x);
  }
  if (n & 1) {
    cout << -1;
    return;
  }
  int ans = 0;
  function<int (int, int) > dfs = [&] (int v, int p) {
    int ret = 0;
    for (auto it : t[v]) {
      if (it != p) {
        int t = dfs (it, v);
        if (t % 2 == 0) {
          ans++;
        } else {
          ret += t;
        }
      }
    }
    return ret + 1;
  };
  dfs (1, 0);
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
