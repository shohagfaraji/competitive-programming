#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll x, m;
  cin >> x >> m;
  int ans = 0;
  for (ll y = 1 ; y <= (5 * x) && y <= m ; y++) {
    if (x == y) continue;
    ll z = x ^ y;
    ans += (! (y % z) || ! (x % z) );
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
