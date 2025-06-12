#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<ll> p (63);

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (63, 0);
  for (int i = 0 ; i < n ; i++) {
    ll x; cin >> x;
    for (int j = 0 ; j < 63 ; j++) {
      a[j] += (x >> j & 1);
    }
  }
  ll ans = 0;
  for (int i = 0 ; i < 63 ; i++) {
    ll x = n - a[i];
    ans += a[i];
    if (k == 0) continue;
    if (x * p[i] <= k) {
      ans += x;
      k -= x * p[i];
    } else {
      ans += k / p[i];
      k = 0;
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);

  p[0] = 1;
  for (ll i = 1 ; i < 63 ; i++)
    p[i] = (p[i - 1] << 1);

  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
