#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k, m;
  cin >> n >> k >> m;
  vector<vector<int>> v (m);
  for (int i = 0 ; i < n ; i++) {
    int x; cin >> x;
    v[x % m].push_back (x);
  }
  for (int i = 0 ; i < m ; i++) {
    if (v[i].size() >= k) {
      cout << "Yes\n";
      for (int j = 0 ; j < k ; j++)
        cout << v[i][j] << ' ';
      return;
    }
  }
  cout << "No";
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
