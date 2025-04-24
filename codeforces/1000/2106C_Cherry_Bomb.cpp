#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n), b (n);
  ll v = -1, mn = INT_MAX, mx = -1;
  for (ll &i : a) {
    cin >> i;
    mn = min (mn, i);
    mx = max (mx, i);
  }
  int ngc = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> b[i];
    ngc += (b[i] < 0);
    if (b[i] >= 0 && v < 0)
      v = a[i] + b[i];
  }
  bool f = false;
  for (int i = 0 ; i < n ; i++) {
    if (b[i] >= 0) {
      f |= (a[i] + b[i] != v);
    } else {
      ll nd = v - a[i];
      f |= (nd < 0);
      f |= (nd > k);
    }
  }
  if (f && ngc < n) {
    cout << 0;
    return;
  }
  ll ans = 1;
  if (ngc == n)
    ans += ( (mn + k) - mx);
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
