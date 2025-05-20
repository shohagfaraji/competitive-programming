#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  ll s = 0;
  for (ll &i : a) {
    cin >> i;
    s += i;
  }
  sort (a.begin(), a.end() );
  int q;
  cin >> q;
  while (q--) {
    ll x, y;
    cin >> x >> y;
    auto it = lower_bound (a.begin(), a.end(), x);
    int idx = it - a.begin();
    ll ans;
    if (idx == 0) {
      ans = max (0ll, y - s + a[0]);
    } else if (idx == n) {
      ans = x - a[n - 1];
      ans += max (0ll, y - s + a[n - 1]);
    } else {
      ll l = x - a[idx - 1];
      l += max (0ll, y - s + a[idx - 1]);
      ll r = max (0ll, y - s + a[idx]);
      ans = min (l, r);
    }
    cout << ans << '\n';
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
