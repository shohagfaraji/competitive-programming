#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m, k, t;
  cin >> n >> m >> k >> t;
  vector<pair<int, int>> v (k);
  map<pair<int, int>, bool> mp;
  for (int i = 0; i < k; i++) {
    cin >> v[i].first >> v[i].second;
    mp[v[i]] = 1;
  }
  sort (v.begin(), v.end() );
  while (t--) {
    int x, y;
    cin >> x >> y;
    if (mp[ {x, y}]) {
      cout << "Waste\n";
    } else {
      pair<int, int> p = {x, y};
      int it = lower_bound (v.begin(), v.end(), p) - v.begin();
      int ans = (m * (x - 1) + y - (it + 1) ) % 3;
      cout << (ans == 0 ? "Carrots\n" : ans == 1 ? "Kiwis\n" : "Grapes\n");
    }
  }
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
