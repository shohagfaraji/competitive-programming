#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x;
  cin >> n >> x;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  vector<ll> mx (n + 1, -1e18);
  mx[0] = 0;
  for (int i = 0 ; i < n ; i++) {
    ll s = 0;
    for (int j = i ; j < n ; j++) {
      s += a[j];
      mx[j - i + 1] = max (mx[j - i + 1], s);
    }
  }
  ll ans = 0;
  for (int k = 0 ; k <= n ; k++) {
    for (int i = k ; i <= n ; i++) {
      ans = max (ans, mx[i] + x * k);
    }
    cout << ans << ' ';
  }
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

