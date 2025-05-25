#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, u, v;
  cin >> n >> u >> v;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  int ans = INT_MAX;
  for (int i = 1 ; i < n ; i++) {
    int x = abs (a[i - 1] - a[i]);
    if (x == 0) {
      ans = min (ans, u + v);
      ans = min (ans, (v << 1) );
    } else if (x == 1) {
      ans = min ({ans, u, v});
    } else {
      ans = min (ans, 0);
    }
  }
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
