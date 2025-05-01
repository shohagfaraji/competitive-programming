#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll x;
  cin >> x;
  ll a = 0, b;
  for (ll i = sqrt (x) ; i >= 1 ; i--) {
    if (x % i == 0) {
      if (i % (x / i) ) {
        ll g = __gcd (i, x / i);
        ll lc = (i * (x / i) ) / g;
        if (lc == x) {
          a = i;
          b = x / i;
          break;
        }
      }
    }
  }
  if (a == 0) {
    cout << 1 << ' ' << x;
  } else {
    cout << a << ' ' << b;
  }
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
