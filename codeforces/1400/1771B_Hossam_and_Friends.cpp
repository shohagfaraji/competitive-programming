#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> mx (n, -1);
  for (int i = 0 ; i < m ; i++) {
    ll u, v;
    cin >> u >> v;
    u--, v--;
    if (u > v) swap (u, v);
    mx[v] = max (mx[v], u);
  }
  ll ans = 0, j = -1;
  for (int i = 0 ; i < n ; i++) {
    j = max (j, mx[i]);
    ans += (i - j);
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
