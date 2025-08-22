#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n);
  ll mx = -1;
  for (ll &e : a) {
    cin >> e;
    mx = max (mx, e);
  }
  ll l = 0, u = mx + k, ans = 0;
  while (l <= u) {
    ll t = (l + u) >> 1;
    bool ok = false;
    for (int i = 0 ; i < n && !ok ; i++) {
      ll need = t, used = 0;
      bool hit = false;
      for (int j = i ; j < n ; j++) {
        if (a[j] >= need) {
          hit = true;
          break;
        }
        used += need - a[j];
        if (used > k) break;
        if (j + 1 < n) need = max (0ll, need - 1);
      }
      if (hit && used <= k) ok = true;
    }
    if (ok) {
      ans = t;
      l = t + 1;
    } else {
      u = t - 1;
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
