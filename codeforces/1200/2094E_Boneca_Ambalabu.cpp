#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n);
  vector<int> c (31, 0);
  for (int i = 0 ; i < n ; i++) {
    cin >> a[i];
    for (int j = 0 ; j < 31 ; j++) {
      c[j] += ( (a[i] >> j) & 1);
    }
  }
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ll x = 0;
    for (int j = 0 ; j < 31 ; j++) {
      if ( (a[i] >> j) & 1) {
        x += (1ll << j) * (n - c[j]);
      } else {
        x += (1ll << j) * c[j];
      }
    }
    ans = max (ans, x);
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
