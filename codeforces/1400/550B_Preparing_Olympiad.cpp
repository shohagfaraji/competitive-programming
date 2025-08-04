#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, l, r, x, ans = 0;
  cin >> n >> l >> r >> x;
  vector<ll> c (n);
  for (ll &i : c) cin >> i;
  function<void (ll, ll, ll, ll) > bt = [&] (ll i, ll mx, ll mn, ll sum) {
    if (i == n) {
      if (sum >= l && sum <= r && mx - mn >= x) ans++;
      return;
    }
    bt (i + 1, max (mx, c[i]), min (mn, c[i]), sum + c[i]);
    bt (i + 1, mx, mn, sum);
  };
  bt (0, 0, 1e18, 0);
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
