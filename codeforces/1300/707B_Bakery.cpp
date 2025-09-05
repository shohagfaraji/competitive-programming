#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<array<int, 3>> a (m);
  for (auto &e : a)
    cin >> e[0] >> e[1] >> e[2];
  vector<int> b (n + 1, 0);
  for (int i = 0, x; i < k; i++) {
    cin >> x; b[x]++;
  }
  int ans = 1e9 + 1;
  for (auto &e : a) {
    if (b[e[0]] + b[e[1]] == 1)
      ans = min (ans, e[2]);
  }
  cout << (ans == 1e9 + 1 ? -1 : ans);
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
