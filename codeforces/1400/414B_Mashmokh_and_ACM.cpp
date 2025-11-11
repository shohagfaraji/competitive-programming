#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod = 1e9 + 7;
vector<vector<ll>> a (2002, vector<ll> (2002, 0) );

ll f (ll x, ll y) {
  if (y == 1) return x;
  ll r = 0;
  for (ll i = 1; i <= x; i++) {
    if (a[x / i][y - 1]) r += a[x / i][y - 1];
    else r += f (x / i, y - 1) % mod;
  }
  r %= mod;
  return a[x][y] = r;
}

void Solve() {
  ll n, k, ans;
  cin >> n >> k;
  if (k == 1) {
    cout << n;
    return;
  }
  for (ll i = 1 ; i <= n ; i++) {
    (ans += f (n / i, k - 1) ) %= mod;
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

