#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  int ans = 0;
  vector<vector<int>> a (n, vector<int> (m) );
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      cin >> a[i][j];
      ans = max (ans, a[i][j]);
    }
  }
  vector<pair<int, int>> b;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      if (a[i][j] == ans) {
        b.push_back ({i, j});
      }
    }
  }
  int r = -1, c = -1;
  bool fr = 1, fc = 1;
  for (auto [x, y] : b) {
    if (x != b[0].first) {
      if (c == -1) c = y;
      else if (c != y) fc = 0;
    }
    if (y != b[0].second) {
      if (r == -1) r = x;
      else if (r != x) fr = 0;
    }
  }
  ans -= (fr || fc);
  cout << ans;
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
