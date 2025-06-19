#include<bits/stdc++.h>
using namespace std;

bool f1 (int l, int r, int f, int s) {
  return ( (l <= f && f <= r) || (l <= s && s <= r) );
}

void Solve() {
  int n, x, m;
  cin >> n >> x >> m;
  int f = x, s = x, ans = 1;
  for (int i = 0 ; i < m ; i++) {
    int l, r;
    cin >> l >> r;
    if (f1 (l, r, f, s) ) {
      f = min (f, l);
      s = max (s, r);
      ans = max (ans, s - f + 1);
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
