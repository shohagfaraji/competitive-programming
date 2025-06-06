#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll gcd (ll x, ll y) {
  return y == 0 ? x : gcd (y, x % y);
}

void Solve() {
  ll x, y;
  cin >> x >> y;
  ll n = min (x + 100, y - 1);
  for (ll z = x + 1 ; z <= n ; z++) {
    if (gcd (x, z) == 1 && gcd (z, y) == 1) {
      cout << z;
      return;
    }
  }
  cout << -1;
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
