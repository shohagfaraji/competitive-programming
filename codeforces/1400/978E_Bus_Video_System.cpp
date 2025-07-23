#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, w;
  cin >> n >> w;
  vector<ll> a (n);
  bool f = false;
  ll s = 0, mx = 0;
  ll mn = LLONG_MAX;
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    s += a[i];
    f |= (s > w || s < (-w));
    mn = min (mn, s);
    mx = max (mx, s);
  }
  mn = min (0ll, mn);
  if (mn < 0)
    mn = abs (mn);
  ll ans = (w - mx) - mn + 1;
  if (f || ans < 0) ans = 0;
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

