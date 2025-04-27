#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool f (vector<ll> &a, int n, ll m, ll k) {
  ll use = 0, r = m % n;
  for (int i = 0 ; i < n ; i++) {
    use += max (0ll, (m / n + (i < r) ) - a[i]);
  }
  return (k >= use);
}

void Solve() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &i : a) cin >> i;
  sort (a.rbegin(), a.rend() );
  ll l = 0, r = 1e18;
  while (l < r) {
    ll m = ( (l + r) >> 1) + 1;
    if (f (a, n, m, k) ) {
      l = m;
    } else {
      r = m - 1;
    }
  }
  cout << l - n + 1;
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

