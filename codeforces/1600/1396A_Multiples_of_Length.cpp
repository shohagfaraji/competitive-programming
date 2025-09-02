#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n;
  cin >> n;
  vector<ll> a (n);
  for (ll &e : a) cin >> e;
  if (n == 1) {
    cout << 1 << ' ' << n << '\n';
    cout << -a[0] << '\n';
    for (int i = 1 ; i <= 2 ; i++) {
      cout << 1 << ' ' << n << '\n';
      cout << 0 << '\n';
    }
    return;
  }
  cout << 2 << ' ' << n << '\n';
  for (int i = 1 ; i < n ; i++) {
    ll c = a[i];
    if (a[i] < 0) c = -c;
    ll d = n - 1;
    ll e = (c % n) * d;
    if (a[i] < 0) e = -e;
    a[i] += e;
    cout << e << ' ';
  }
  cout << '\n';
  cout << 1 << ' ' << 1 << '\n';
  cout << -a[0] << '\n';
  a[0] = 0;
  cout << 1 << ' ' << n << '\n';
  for (ll &e : a) cout << -e << ' ';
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
