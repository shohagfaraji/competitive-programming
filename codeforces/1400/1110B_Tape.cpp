#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> b (n), g;
  for (int i = 0 ; i < n ; i++) {
    cin >> b[i];
    if (i) g.push_back (b[i] - b[i - 1]);
  }
  sort (g.rbegin(), g.rend());
  int ans = b.back() - b[0];
  int lim = min (k - 1, (int) g.size() );
  for (int i = 0 ; i < lim ; i++)
    ans -= g[i];
  cout << ans + k;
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
