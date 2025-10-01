#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k, z;
  cin >> n >> k >> z;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll ans = 0;
  for (int i = 0 ; i <= k ; i++) ans += a[i];
  for (ll zz = 1 ; zz <= z ; zz++) {
    ll pos = k - (zz << 1);
    if (pos < 0) continue;
    ll mx = 0, s = 0;
    for (ll i = 0; i <= pos; i++) {
      s += a[i];
      if (i + 1 < n) mx = max (mx, a[i] + a[i + 1]);
    }
    ans = max (ans, s + zz * mx);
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
