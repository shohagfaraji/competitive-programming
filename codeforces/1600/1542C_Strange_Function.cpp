#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9+7;

ll gcd (ll x, ll y) {
  return y == 0 ? x : gcd (y, x % y);
}

ll lcm (ll a, ll b) {
  return (a / gcd (a, b) ) * b;
}

void Solve() {
  ll n;
  cin >> n;
  ll prod = 1, ans = 0;
  for (int i = 2 ; i <= 100 ; i++) {
    ll ppcm = lcm (prod, i);
    ll cnt = n / prod - n / ppcm;
    prod = ppcm;
    ans = (ans + (cnt * i) % mod) % mod;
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
