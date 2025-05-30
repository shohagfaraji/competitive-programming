#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 1e9 + 7;

ll pw (ll a, ll b) {
  ll p = 1;
  while (b) {
    if (b & 1)
      p = (p * a) % mod;
    a = (a * a) % mod;
    b >>= 1;
  }
  return p;
}

void Solve() {
  ll n;
  cin >> n;
  ll y = pw (2, n);
  ll x = y - 2;
  ll ans = pw (y, mod - 2) % mod;
  ans = (ans * x) % mod;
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
