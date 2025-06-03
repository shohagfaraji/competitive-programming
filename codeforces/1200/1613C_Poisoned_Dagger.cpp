#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (vector<ll> &a, int n, ll m, ll h) {
  ll x = 0;
  for (int i = 0 ; i < n ; i++)
    x += min (1ll * a[i + 1] - a[i], m);
  return x >= h;
}

void Solve() {
  ll n, h;
  cin >> n >> h;
  vector<ll> a (n + 1);
  for (int i = 0 ; i < n ; i++)
    cin >> a[i];
  a[n] = 2e18;
  ll l = 1, r = 1e18;
  while (l < r) {
    ll m = l + ( (r - l) >> 1);
    if (f (a, n, m, h) ) {
      r = m;
    } else {
      l = m + 1;
    }
  }
  cout << l;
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
