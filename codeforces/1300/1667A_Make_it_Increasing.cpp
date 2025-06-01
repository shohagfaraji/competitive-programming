#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  ll ans = LLONG_MAX;
  for (int i = 0 ; i < n ; i++) {
    ll t = 0, p = 0;
    for (int j = i + 1 ; j < n ; j++) {
      t += (p + a[j]) / a[j];
      p = ( (p + a[j]) / a[j]) * a[j];
    }
    p = 0;
    for (int j = i - 1 ; j >= 0 ; j--) {
      t += (p + a[j]) / a[j];
      p = ( (p + a[j]) / a[j]) * a[j];
    }
    ans = min (ans, t);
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
