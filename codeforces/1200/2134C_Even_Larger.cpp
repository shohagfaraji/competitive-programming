#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll ans = 0;
  for (int i = 1 ; i + 1 < n ; i += 2) {
    ll s = a[i - 1] + a[i + 1];
    ll d = a[i] - s;
    if (d < 0) {
      d *= -1;
      ans += d;
      a[i + 1] -= min (d, a[i + 1]);
    }
  }
  if (! (n & 1) ) {
    ll d = a[n - 1] - a[n - 2];
    if (d < 0) {
      ans += (-1 * d);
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
