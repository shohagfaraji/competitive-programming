#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<array<int, 3>> g (m);
  vector<int> e (n + 1, 1e9);
  for (int i = 0 ; i < m ; i++) {
    cin >> g[i][0] >> g[i][1] >> g[i][2];
    e[g[i][0]] = min (e[g[i][0]], g[i][2]);
    e[g[i][1]] = min (e[g[i][1]], g[i][2]);
  }
  for (int i = 0 ; i < m ; i++) {
    if (e[g[i][0]] < g[i][2] && e[g[i][1]] < g[i][2]) {
      cout << -1;
      return;
    }
  }
  for (int i = 1 ; i <= n ; i++)
    cout << e[i] << ' ';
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
