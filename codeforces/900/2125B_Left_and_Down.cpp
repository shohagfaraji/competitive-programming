#include<bits/stdc++.h>
#define ll long long
using namespace std;

int gcd (int x, int y) {
  return y == 0 ? x : gcd (y, x % y);
}

void Solve() {
  ll a, b, k;
  cin >> a >> b >> k;
  bool f = (a <= k && b <= k);
  ll g = gcd (a, b);
  if (g > 1) {
    ll ta = a / g;
    ll tb = b / g;
    f |= (ta <= k && tb <= k);
  }
  cout << (2 - f);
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
