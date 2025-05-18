#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m;
  cin >> n >> m;
  ll ans = n * n, r = n, c = n;
  vector<bool> rw (n + 1), cl (n + 1);
  for (int i = 0 ; i < m ; i++) {
    ll x, y;
    cin >> x >> y;
    if (!rw[x] && !cl[y]) {
      rw[x] = cl[y] = true;
      ans -= (r + c - 1);
      r--, c--;
    } else if (rw[x] && !cl[y]) {
      cl[y] = true;
      ans -= r;
      c--;
    } else if (!rw[x] && cl[y]) {
      rw[x] = true;
      ans -= c;
      r--;
    }
    cout << ans << ' ';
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
