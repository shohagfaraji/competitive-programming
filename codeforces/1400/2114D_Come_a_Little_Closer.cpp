#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<array<ll, 2>> a (n);
  for (auto &[x, y] : a)
    cin >> x >> y;
  if (n == 1) {
    cout << 1;
    return;
  }
  multiset<ll> sx, sy;
  for (int i = 0 ; i < n ; i++) {
    sx.insert (a[i][0]);
    sy.insert (a[i][1]);
  }
  ll ans = LLONG_MAX;
  for (int i = 0 ; i < n ; i++) {
    ll x = a[i][0], y = a[i][1];
    sx.erase (sx.find (x) );
    sy.erase (sy.find (y) );
    ll rx = *sx.rbegin() - *sx.begin() + 1;
    ll ry = *sy.rbegin() - *sy.begin() + 1;
    if (rx * ry > (n - 1) ) {
      ans = min (ans, rx * ry);
    } else {
      ll mn = min ( (rx + 1) * ry, rx * (ry + 1) );
      ans = min (ans, mn);
    }
    sx.insert (x);
    sy.insert (y);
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
