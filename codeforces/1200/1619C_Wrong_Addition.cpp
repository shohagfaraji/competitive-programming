#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll sub (ll s, ll a) {
  ll b = 0, z = 1;
  while (s > 0) {
    ll rs = s % 10;
    ll ra = a % 10;
    s /= 10;
    a /= 10;
    if (rs >= ra) {
      ll x = rs - ra;
      b = x * z + b;
    } else {
      rs = (s % 10) * 10 + rs;
      s /= 10;
      ll x = rs - ra;
      b = x * z + b;
    }
    z *= 10;
  }
  return b;
}

bool add (ll a, ll b, ll s) {
  ll ns = 0, z = 1;
  while (a > 0 || b > 0) {
    ll ra = a % 10;
    ll rb = b % 10;
    ns = (ra + rb) * z + ns;
    if (ra + rb <= 9) {
      z *= 10;
    } else {
      z *= 100;
    }
    a /= 10;
    b /= 10;
  }
  return (ns == s);
}

void Solve() {
  ll a, s;
  cin >> a >> s;
  ll b = sub (s, a);
  if (add (a, b, s) ) {
    cout << b;
  } else {
    cout << -1;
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
