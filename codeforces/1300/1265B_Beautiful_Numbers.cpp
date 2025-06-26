#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  map<ll, ll> p, st;
  for (ll i = 0 ; i < n ; i++) {
    ll a;
    cin >> a;
    st[i] = 0;
    p[a - 1] = i;
  }
  ll mn = n, mx = -1;
  for (ll i = 0 ; i < n ; i++) {
    ll x = p[i];
    if (x > mx) mx = x;
    if (x < mn) mn = x;
    if (mx - mn == i) st[i] = 1;
  }
  for (auto &[k, v] : st)
    cout << v;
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
