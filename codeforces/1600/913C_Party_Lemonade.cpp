#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, l;
  cin >> n >> l;
  vector<ll> a (n);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    if (i) a[i] = min (a[i], a[i - 1] << 1);
  }
  ll ans = 1e18, s = 0;
  for (int i = n - 1 ; i >= 0 ; i--) {
    ll po = 1LL << i;
    s += (l / po) * a[i];
    l %= po;
    if (l) ans = min (ans, s + a[i]);
    else ans = min (ans, s);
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
