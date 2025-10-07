#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> m1 (n + 1);
  for (int i = 0 ; i < m ; i++) {
    int h; cin >> h;
    m1[h] = 1;
  }
  int f = 0, e = 1;
  if (m1[1] > 0) f = 1;
  while (k--) {
    int u, v;
    cin >> u >> v;
    if (f) continue;
    if (u == e) {
      e = v;
      if (m1[v] > 0) f = 1;
    } else if (v == e) {
      e = u;
      if (m1[u] > 0) f = 1;
    }
  }
  cout << e;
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
