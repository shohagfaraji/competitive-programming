#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll l, r, ans = 0;
  cin >> l >> r;
  for (ll i = 60 ; i >= 2 ; i--) {
    ll x = (1ll << i) - 1;
    for (ll j = 0 ; j <= i - 2 ; j++) {
      x -= (1ll << j);
      if (x >= l && x <= r) ans++;
      x += (1ll << j);
    }
  }
  cout << ans;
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
